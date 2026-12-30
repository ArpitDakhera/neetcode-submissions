class Solution {
public:
    vector<int> t = vector<int>(46, -1);
    
    int climbStairs(int n) {
        if(t[n]!=-1)return t[n];
        if(n==0)return 1;
        if(n==1)return 1;
        return t[n] = climbStairs(n-1)+climbStairs(n-2);
    }
};
