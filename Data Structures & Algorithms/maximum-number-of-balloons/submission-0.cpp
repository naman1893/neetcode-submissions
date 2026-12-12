class Solution {
public:
    int maxNumberOfBalloons(string text) {
        unordered_map<char,int>mapi;
        for(int i=0;i<text.size();i++){
            mapi[text[i]]++;
        }
        string k="balloon";
        int ans=INT_MAX;
            ans=min(ans,mapi['b']);
        // if(k==a)
            ans=min(ans,mapi['a']);
            ans=min(ans,mapi['l']/2);
            ans=min(ans,mapi['o']/2);
            ans=min(ans,mapi['n']);
        return ans==INT_MAX?0:ans;
    }
};