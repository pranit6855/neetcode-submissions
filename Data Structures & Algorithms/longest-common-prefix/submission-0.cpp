class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(),strs.end());
        string ans="";
        int n=min(strs[0].size(),strs.back().size());
        for (int i=0;i<n;i++){
            if(strs[0][i]!=strs.back()[i]){
                break;
            }
            ans+=strs[0][i];
        }
        return ans;
    }
};