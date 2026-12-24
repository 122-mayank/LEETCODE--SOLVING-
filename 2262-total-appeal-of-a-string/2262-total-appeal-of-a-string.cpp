class Solution {
public:
    long long appealSum(string s) {

        vector<int>last(26  , -1);

        int n = s.length();

        long long  result = 0;

        for(int i = 0 ; i < s.length() ; i++){
             int ch = s[i] - 'a';

             int leftEnd = i - last[ch];

             int rightEnd = n - i;

             result += 1LL * leftEnd * rightEnd;

             last[ch] = i;
        }

        return result;
    }
};