class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans = 0;
        int minPrice = prices[0];
        for(auto i : prices){
            if(i>minPrice){
                ans = max(ans, i-minPrice);
            } else minPrice = i;
        }
        return ans;
    }
};
