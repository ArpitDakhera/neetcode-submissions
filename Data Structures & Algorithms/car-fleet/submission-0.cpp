class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        unordered_map<int,int> mp;
        stack<double> st;
        for(int i =0;i<position.size();i++)mp[position[i]]=speed[i];
        sort(position.begin(),position.end(), greater<int>());
        for(auto i : position){
            double time = (double)(target-i)/mp[i];
            if(!st.empty() && st.top()>=time)continue;
            else st.push(time);
        }
        return st.size();
    }
};
