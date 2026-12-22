class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        
        priority_queue<int> maxHeap;

        for(int i = 0; i < stones.size(); i++){
            maxHeap.push(stones[i]);
        }

        while(maxHeap.size() > 1){
            
            int stone1 = maxHeap.top();
            maxHeap.pop();

            int stone2 = maxHeap.top();
            maxHeap.pop();

            // stone 1 >= stone2

            int diff = stone1 - stone2;

            if(diff != 0){
                maxHeap.push(diff);
            }            

        }

        if(maxHeap.empty()) return 0;
        else return maxHeap.top();
    }
};
