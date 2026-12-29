#include <cstring>
class Solution {
public:
    int t[101][101];
    bool solve(string& s, int l, int r,int index){
        if(index==s.size())return l==r;
        if(l<r)return false;
        if(t[index][l-r]!=-1)return t[index][l-r];
        if(s[index]=='(') return t[index][l-r] = solve(s,l+1,r,index+1);
        else if(s[index]==')')return t[index][l-r]              
        = solve(s,l,r+1,index+1);
        else return t[index][l-r] = (solve(s,l,r,index+1) || 
        solve(s,l+1,r,index+1) || solve(s,l,r+1,index+1));
    }
    bool checkValidString(string s) {
        memset(t, -1, sizeof(t));
        return solve(s,0,0,0);
    }
};
