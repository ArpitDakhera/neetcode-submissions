class Solution {
public:
    int jump(vector<int>& nums) {
        int ans = 0;
        int maxRange = 0;
        int internalRange = 0;
        for(int i=0;i<nums.size()-1;i++){
            internalRange = max(i + nums[i], internalRange);
            if(i==maxRange){
                ans++;
                maxRange=internalRange;
            }
        }
        return ans;
    }
};
