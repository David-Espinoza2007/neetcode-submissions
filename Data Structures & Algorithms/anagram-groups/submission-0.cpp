class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        for(string word : strs){
            string value = word;
            sort(word.begin(), word.end());
            groups[word].push_back(value);
        }
        vector<vector<string>> ans;
        for(auto& [_, valor] : groups){
            ans.push_back(valor);
        }
        return ans;
    }
};
