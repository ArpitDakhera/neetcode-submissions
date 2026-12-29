class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char,int> mp;
        for(int i=0;i<s.size();i++)mp[s[i]]=i;
        vector<int> result;
        int i =0;
        int start = 0;
        int end = mp[s[i]];
        while(i<s.size()){
            end = max(end, mp[s[i]]);
            if(i==end){
                result.push_back(end-start+1);
                start=i+1;
            }
            i++;
        }
        return result;
    }
};
