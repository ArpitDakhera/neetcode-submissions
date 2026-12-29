class Solution {
public:
    int jump(vector<int>& nums) {
        if(nums.size()==1)return 0;
        int ans = 1;
        int maxRange = nums[0];
        int internalRange = 0;
        for(int i=0;i<nums.size()-1;i++){
            internalRange = max(i + nums[i], internalRange);
            if(i==maxRange){
                ans++;
                maxRange=internalRange;
                internalRange=0;
            }
        }
        return ans;
    }
};
