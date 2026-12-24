class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {

        int size = piles.size();
        priority_queue<int>maxHeap;

        for(int i = 0 ; i < size ; i++){
             maxHeap.push(piles[i]);
        }

        while(k--){

            int front = maxHeap.top();
            maxHeap.pop();

            int val = front - (front / 2);

            maxHeap.push(val);
        }

        int result = 0;

        while(!maxHeap.empty()){
             int top = maxHeap.top();
             maxHeap.pop();

             result += top;
        }

        return result;   
    }
};