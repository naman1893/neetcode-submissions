class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string,vector<string>>ans;
        for(int i=0;i<strs.size();i++){
            string k=strs[i];
            sort(k.begin(),k.end());
            ans[k].push_back(strs[i]);
        }
        vector<vector<string>>temp;
        for(auto k:ans){
            temp.push_back(k.second);
        }
        return temp;
        
    }
};
