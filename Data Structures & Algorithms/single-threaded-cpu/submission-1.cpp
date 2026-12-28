class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        
        int n = tasks.size();
        vector<vector<int>> sortedTask(n);

        for(int i = 0; i < tasks.size();i++){
            vector<int> task = tasks[i];

            int startTime = task[0];
            int endTime = task[1];
            int index = i;
            sortedTask[i] = {startTime, endTime, index};
        }

        sort(sortedTask.begin(), sortedTask.end());

        priority_queue< pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>> > minHeap;

        long long currTime = 0;
        int index = 0;
        vector<int> result;
        while(index < n || !minHeap.empty()){
            
            if(minHeap.empty() && currTime < sortedTask[index][0]){
                currTime = sortedTask[index][0];
            }

            // add tasks to the waiting list;
            while(index < n && sortedTask[index][0] <= currTime){
                minHeap.push({sortedTask[index][1], sortedTask[index][2]});
                index++;
            }

            pair<int,int> currTask = minHeap.top();
            minHeap.pop();

            currTime += currTask.first;
            result.push_back(currTask.second);
        }
        return result;
    }
};