class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        // max heap to greedily know the profts
        priority_queue<int> maxHeap;

        // minHeap for the capital and profit
        priority_queue<pair<int,int> , vector<pair<int,int>>, greater<pair<int,int>> > minHeap;

        for(int i = 0; i < capital.size(); i++){
            minHeap.push({capital[i], profits[i]});
        }
        while( k != 0){

            while(!minHeap.empty() && minHeap.top().first <= w){
                maxHeap.push(minHeap.top().second);
                minHeap.pop();
            }

            if(maxHeap.empty()){
                break;
            }

            w += maxHeap.top();
            maxHeap.pop();
            k--;
        }
        return w;
    }
};