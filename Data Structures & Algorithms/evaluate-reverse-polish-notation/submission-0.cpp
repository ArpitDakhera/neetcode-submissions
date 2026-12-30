class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int i = 0;
        while(i<tokens.size()){
            if(tokens[i]=="+"){
                int temp = st.top();
                st.pop();
                temp+=st.top();
                st.pop();
                st.push(temp);
            } else if (tokens[i]=="/"){
                int second = st.top();
                st.pop();
                int first = st.top();
                st.pop();
                st.push(first / second);
            } else if (tokens[i]=="-"){
                int second = st.top();
                st.pop();
                int first = st.top();
                st.pop();
                st.push(first - second);
            } else if (tokens[i]=="*"){
                int temp = st.top();
                st.pop();
                temp*=st.top();
                st.pop();
                st.push(temp);      
            } else st.push(stoi(tokens[i]));
            i++;
        }
        return st.top();
    }
};
