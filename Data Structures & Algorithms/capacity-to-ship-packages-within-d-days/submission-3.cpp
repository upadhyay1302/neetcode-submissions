class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        
        // minCapacity is the max element of the weights
        int minCapcity = INT_MIN;

        // maxCapacity is the sum of all elements in weights
        int maxCapcity = 0;
        for(int i = 0; i < weights.size(); i++){
            minCapcity = max(minCapcity, weights[i]);

            maxCapcity += weights[i];
        }

        int start = minCapcity;
        int end = maxCapcity;

        int ans = end;

        while(start <= end){

            int mid = (start + end)/2;

            int neededDays = 1;
            int load = 0;
            for(int i = 0; i < weights.size(); i++){

                
                int currWeight = weights[i];

                if(load + currWeight > mid){
                    neededDays++;
                    load = currWeight;
                }
                else{
                    load += currWeight;
                }
            }

            if(neededDays <= days){
                ans = mid;
                end = mid - 1;
            }
            else start = mid + 1;
        }

        return ans;

    }
};