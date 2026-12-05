class Solution {
public:
    string resultingString(string s) {

        stack<char> st;

        for(char ch : s) {

            if(!st.empty()) {

                char prev = st.top();

                if(abs(prev - ch) == 1 || abs(prev - ch) == 25) {
                    st.pop();
                    continue;
                }
            }

            st.push(ch);
        }

        string ans = "";

        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};