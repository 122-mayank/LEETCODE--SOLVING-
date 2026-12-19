class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        string temp ="";

        for(int i = 0 ; i < words.size() ; i++){
              string val = words[i];

              temp = temp + val;

              if(temp == s){
                return true;
              }

              else if(temp.size() < val.size()){
                 return false;
              }
        }
        
        return false;
    }
};