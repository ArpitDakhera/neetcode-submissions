class Solution {
   public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        unordered_map<int, int> mp;
        double prevTime = 0;
        int ans = 0;
        for (int i = 0; i < position.size(); i++) mp[position[i]] = speed[i];
        sort(position.begin(), position.end(), greater<int>());
        for (auto i : position) {
            double time = (double)(target - i) / mp[i];
            if (prevTime < time) {
                ans++;
                prevTime = time;
            }
        }
        return ans;
    }
};
