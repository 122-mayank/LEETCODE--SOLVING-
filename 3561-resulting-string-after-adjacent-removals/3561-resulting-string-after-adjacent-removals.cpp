class Solution {
public:
    string resultingString(string s) {

        int size = s.size();

        stack<char>st;

        for(int i = 0 ; i < size ; i++){

            if(st.empty()){
                st.push(s[i]);
            }
            else{
                char prev = st.top();

                int first = prev - 'a' + 1;
                int second = s[i] - 'a' + 1;

                if(abs(first - second) == 1 || abs(first - second) == 25){
                     st.pop();
                }
                else{
                    st.push(s[i]);
                }
            }

        }

        string ans = "";

        while(!st.empty()){
             ans.push_back(st.top());
             st.pop();
        }

        reverse(ans.begin() , ans.end());
        return ans;
        
    }
};