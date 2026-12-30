class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1 = s1.size();
        int n2 = s2.size();
        if(n1>n2)return false;
        unordered_map<char,int> mp;
        for(auto i : s1)mp[i]++;
        int i = 0;
        while(i<n2){
            if(mp.find(s2[i])!=mp.end()){
                unordered_map<char,int> temp;
                temp = mp;
                int j =i;
                while(temp[s2[j]]>0){
                    temp[s2[j]]--;
                    if(temp[s2[j]]==0)temp.erase(s2[j]);
                    if(temp.empty())return true;
                    j++;
                }
            }
            i++;
        }
        return false;
    }
};
