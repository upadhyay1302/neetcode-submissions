class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        int n = tasks.size();
        vector<vector<int>> sortedTasks(n);

        for (int i = 0; i < n; i++) {
            int startTime = tasks[i][0];
            int duration = tasks[i][1]; 
            sortedTasks[i] = {startTime, duration, i};
        }

        sort(sortedTasks.begin(), sortedTasks.end());

        vector<int> result;
        // <duration, index>
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minheap;

        long long currTime = 0;
        int index = 0;

        while (index < n || !minheap.empty()) {
            if (minheap.empty() && currTime < sortedTasks[index][0]) {
                currTime = sortedTasks[index][0];
            }

            while (index < n && sortedTasks[index][0] <= currTime) {
                minheap.push({sortedTasks[index][1], sortedTasks[index][2]});
                index++;
            }

            pair<int, int> curr_task = minheap.top();
            minheap.pop();

            currTime += curr_task.first;
            result.push_back(curr_task.second);
        }

        return result;
    }
};
