class Solution {
public:
    string replaceDigits(string s) {

        int size = s.size();

        for(int i = 0 ; i < size ; i++){

            if(s[i] >= '0' && s[i] <= '9'){
                  int val = s[i] - '0';
                  if(i - 1  >= 0){
                     s[i] = s[i-1] + val;
                  }
            }

        }

        return s;
        
    }
};