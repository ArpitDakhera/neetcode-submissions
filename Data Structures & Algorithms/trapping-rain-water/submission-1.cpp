class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0, r = 0;
        int i = 0, j = height.size()-1, ans = 0;
        while(i<j){
            if(height[i]<height[j]){
                l = max(height[i], l);
                ans += l-height[i];
                i++;
            } else {
                r = max(height[j], r);
                ans += r-height[j];
                j--;
            }
        }
        return ans;
    }
};
