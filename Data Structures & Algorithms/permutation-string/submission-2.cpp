class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1 = s1.size(), n2 = s2.size();
        if(n1>n2)return false;
        vector<int> mp1(26, 0), mp2(26, 0);
        
        for(auto i : s1)mp1[i-'a']++;
        for(int i=0;i<n1;i++)mp2[s2[i]-'a']++;
        
        if(mp1==mp2)return true;

        for(int i=n1;i<n2;i++){
            mp2[s2[i]-'a']++;
            mp2[s2[i-n1]-'a']--;
            if(mp1==mp2)return true;
        }
        return false;
    }
};
