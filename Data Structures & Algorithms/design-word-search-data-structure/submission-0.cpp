class WordDictionary {
public:
    struct treenode {
        bool isendword;
        treenode* children[26];

        treenode() {
            isendword = false;
            for (int i = 0; i < 26; i++) {
                children[i] = nullptr;
            }
        }
    };

    treenode* root;

    WordDictionary() {
        root = new treenode();
    }

    void addWord(string word) {
        treenode* crawel = root;
        for (char ch : word) {
            int idx = ch - 'a';
            if (crawel->children[idx] == nullptr) {
                crawel->children[idx] = new treenode();
            }
            crawel = crawel->children[idx];
        }
        crawel->isendword = true;
    }

    bool searchHelper(string& word, int idx, treenode* node) {
        if (idx == word.size()) return node->isendword;

        char ch = word[idx];
        if (ch == '.') {
            for (int i = 0; i < 26; i++) {
                if (node->children[i] && searchHelper(word, idx + 1, node->children[i]))
                    return true;
            }
            return false;
        } else {
            int index = ch - 'a';
            if (!node->children[index]) return false;
            return searchHelper(word, idx + 1, node->children[index]);
        }
    }

    bool search(string word) {
        return searchHelper(word, 0, root);
    }
};
