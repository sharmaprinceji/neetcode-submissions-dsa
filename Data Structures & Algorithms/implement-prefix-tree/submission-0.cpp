class PrefixTree {
public:
    struct trieNode {
        bool isEndOfWord;
        trieNode* children[26];
    };
     
    trieNode* getNode(){
        trieNode* newnode=new trieNode();
        newnode->isEndOfWord=false;
        for(int i=0;i<26;i++){
            newnode->children[i]=NULL;
        }
        return newnode;
    }

    trieNode* root;

    PrefixTree() {
        root=getNode();
    }
    
    void insert(string word) {
        trieNode* crawler=root;

        for(int i=0;i<word.size();i++){
            int idx=word[i]-'a';

            if(crawler->children[idx]==NULL){
               crawler->children[idx]=getNode();
            }
            crawler=crawler->children[idx];
        }
        crawler->isEndOfWord=true;
    }
    
    bool search(string word) {
        trieNode* crawler=root;
        int i=0;
        for(;i<word.size();i++){
            int idx=word[i]-'a';

            if(crawler->children[idx]==NULL){
               return false;
            }

            crawler=crawler->children[idx];
        }

        if(crawler!=NULL && crawler->isEndOfWord==true){
            return true;
        }

        return false;
    }
    
    bool startsWith(string prefix) {
         trieNode* crawler=root;
        int i=0;
        for(;i<prefix.size();i++){
            int idx=prefix[i]-'a';

            if(crawler->children[idx]==NULL){
               return false;
            }

            crawler=crawler->children[idx];
        }

        if(i==prefix.size()){
            return true;
        }

        return false;
    }
};
