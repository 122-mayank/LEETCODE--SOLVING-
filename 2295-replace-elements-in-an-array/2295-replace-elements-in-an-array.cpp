class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {


        int m = operations.size();
        int n = nums.size();

        // trace the value of nums in  map
        unordered_map<int , int>mp;

        for(int i = 0 ; i < n ;  i++){
             mp[nums[i]] = i;
        }

        for(vector<int>&vec : operations){
             int first = vec[0];
             int second = vec[1];


             if(mp.find(first) != mp.end()){
                  int idx = mp[first];

                  mp.erase(first);
                  mp[second] = idx;
             }
        }

        map<int ,int>secmp;

        for(auto i : mp){
             secmp[i.second] = i.first;
        }

        vector<int>ans;

        for(auto it : secmp){
            ans.push_back(it.second);
        }

        return ans;
        
    }
};