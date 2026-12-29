class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxRange = 0, index = 0;
        while(index<=maxRange){
            maxRange=max(nums[index]+index, maxRange);
            if(maxRange>=nums.size()-1)return true;
            index++;
        }
        return false;
    }
};
