class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        bool a=false,b=false,c=false;
        for(auto i : triplets){
            if(i[0]<=target[0] && i[1]<=target[1] && i[2]<=target[2]){
                if(target[0]==i[0])a=true;
                if(target[1]==i[1])b=true;
                if(target[2]==i[2])c=true;
            }
        }
        return a && b && c;
    }
};
