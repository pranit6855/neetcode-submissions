class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int shift=k%nums.size();
        for(int j=0;j<shift;j++){
            int temp=nums[nums.size()-1];
            for(int i=nums.size()-1;i>0;i--){
            nums[i]=nums[i-1];
            }
            nums[0]=temp;
        }
    }
};