class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        int maxEl = INT_MIN;
        int secondmaxEl = INT_MIN;

        for(int i = 0 ; i < nums.size() ; i++){
             if(abs(nums[i]) > maxEl){
                 secondmaxEl = maxEl;
                 maxEl = abs(nums[i]);
             }

             else if(abs(nums[i]) > secondmaxEl){
                secondmaxEl = abs(nums[i]);
             }
        }

        return 1LL * maxEl * secondmaxEl * 1e5;
        
    }
};