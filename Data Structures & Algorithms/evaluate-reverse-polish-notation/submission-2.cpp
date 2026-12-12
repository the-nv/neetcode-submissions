class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;

        for(auto token : tokens) {
            if(token.size() == 1 && token[0] == '+') {
                int first = st.top(); st.pop();
                int second = st.top(); st.pop();

                st.push(first + second);
            } else if(token.size() == 1 && token[0] == '-') {
                int first = st.top(); st.pop();
                int second = st.top(); st.pop();

                st.push(second - first);
            } else if(token.size() == 1 && token[0] == '*') {
                int first = st.top(); st.pop();
                int second = st.top(); st.pop();

                st.push(first * second);
            } else if(token.size() == 1 && token[0] == '/') {
                int first = st.top(); st.pop();
                int second = st.top(); st.pop();

                st.push(second / first);
            } else {
                st.push(stoi(token));
            }
        }

        return st.top();
    }
};
