class Solution {
public:
    vector<int> findBuildings(vector<int>& heights) {
        
        stack<int>st;
        vector<int> ans;

        for(int i = heights.size() - 1; i >= 0; i--){
            while(!st.empty() && st.top() < heights[i]){
                st.pop();
            }

            if(st.empty()){
                ans.push_back(i);
            }
            st.push(heights[i]);
        }

        sort(ans.begin(), ans.end());
        return ans;
    }
};
/**

heights = [9,8,7,7,6,5,4,3]

heights = [4,2,3,2,1]


**/