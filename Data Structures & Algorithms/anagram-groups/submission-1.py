from typing import List
from collections import defaultdict

class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        prev = defaultdict(list)

        for word in strs:
            key = tuple(sorted(word))  
            prev[key].append(word)

        ans = []
        for group in prev.values():
            ans.append(group)

        return ans  