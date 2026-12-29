class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size() % groupSize != 0) return false;
        map<int,int> mp;
        for(auto i : hand) mp[i]++;

        for(auto i : mp){
            int temp = i.first;
            while(mp[temp]>0){
                for(int j=0;j<groupSize;j++){
                    if(mp[temp+j]<=0)return false;
                    mp[temp+j]--;
                }
            }
        }
    return true;
    }
};
