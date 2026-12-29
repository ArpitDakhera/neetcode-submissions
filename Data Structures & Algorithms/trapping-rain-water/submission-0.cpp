class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0, r = 0;
        int i = 0, j = height.size()-1, ans = 0;
        while(i<j){
            int temp = 0;
            if(height[i]<height[j]){
                l = max(height[i], l);
                temp = l-height[i];
                i++;
            } else {
                r = max(height[j], r);
                temp = r-height[j];
                j--;
            }
            ans+=temp;
        }
        return ans;
    }
};
