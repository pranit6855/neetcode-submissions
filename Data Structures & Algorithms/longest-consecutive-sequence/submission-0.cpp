class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int>mp;
        int longest=0;
        for(int num:nums){
            mp[num]=1;
        }
        for(auto p:mp){
            int num=p.first;
            if(mp.count(num-1)==0){
                int count=1;
                while(mp.count(num+1)){
                    count++;
                    num++;
                }
                longest=max(longest,count);
            }
        }
        return longest;
    }
};
