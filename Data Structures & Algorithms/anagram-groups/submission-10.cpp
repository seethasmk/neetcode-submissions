class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<array<int,26>, vector<string>> anagrams;
        for(string& s: strs){
            array<int,26> arr = {0};
            for(char ch: s){
                arr[ch - 'a']++;
            }
            anagrams[arr].push_back(s);
        }
        vector<vector<string>> res;
        for(auto& [key, val]: anagrams){
            res.push_back(val);
        }
        return res;
    }
};
