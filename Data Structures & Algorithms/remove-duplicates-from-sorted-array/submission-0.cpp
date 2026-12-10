class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i=0;
        vector<int>temp;
        temp.push_back(nums[0]);
        for(int j=1;j<nums.size();j++){
            if(nums[j]!=nums[j-1]){
                temp.push_back(nums[j]);
            }
        }
        for(int k=0;k<temp.size();k++){
            nums[k]=temp[k];
        }
        return temp.size();
    }
};