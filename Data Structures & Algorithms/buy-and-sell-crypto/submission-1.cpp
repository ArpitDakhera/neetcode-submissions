class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans = 0;
        int minPrice = prices[0];
        for(auto i : prices){
            minPrice = min(minPrice, i);
            ans = max(ans, i - minPrice);
        }
        return ans;
    }
};
