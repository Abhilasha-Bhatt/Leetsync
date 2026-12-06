class TrieNode {
public:
    bool isLeaf;
    int linkCount;
    TrieNode* children[26];

    TrieNode() {
        isLeaf = false;
        linkCount = 0;
        for(int i=0; i<26; i++)
            children[i] = nullptr;
    }
};

void insert(TrieNode* root, string word) {
    TrieNode* curr = root;
    for(char c : word) {
        if(curr->children[c-'a'] == nullptr) {
            TrieNode* newNode = new TrieNode();
            curr->children[c-'a'] = newNode;
            curr->linkCount++;
        }
        curr = curr->children[c-'a'];
    }
    curr->isLeaf = true;
}

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        if(n == 0)
            return "";
        if(n == 1)
            return strs[0];
        
        TrieNode *root = new TrieNode();
        for(string s : strs)
            insert(root, s);
        
        string smallestWord = strs[0];
        for(int i=1; i<strs.size(); i++) {
            if(smallestWord.size() > strs[i].size())
                smallestWord = strs[i];
        }

        string prefix = "";
        TrieNode *curr = root;
        for(char c : smallestWord) {
            if(curr->children[c-'a']!=nullptr && curr->linkCount == 1 && !curr->isLeaf) {
                prefix += c;
                curr = curr->children[c-'a'];
            }
            else {
                break;
            }
        }
        return prefix;
    }
};