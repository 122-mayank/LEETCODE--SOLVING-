class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int size = nums.size();

        vector<long long int>prefixSum(size);
        prefixSum[0] = nums[0];

        for(int i = 1 ; i < size ; i++){
             prefixSum[i] = prefixSum[i-1] + nums[i];
        }

        int ans = INT_MAX;
        int idx = -1;

        for(int i = 0 ; i < size ; i++){

            int first = prefixSum[i] / (i + 1);
            
            int second = (size - i - 1 ) > 0 ? 
            (prefixSum[size - 1] - prefixSum[i] ) / ( size - i - 1) : 0;

            int diff = abs(first - second);

            if(ans > diff){
                ans = diff;
                idx = i;
            }
        }

        return idx;
        
    }
};