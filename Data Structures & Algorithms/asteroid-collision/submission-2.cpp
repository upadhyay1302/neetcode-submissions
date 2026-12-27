class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        
        stack<int> st;

        for(int i = 0; i < asteroids.size(); i++){
            
            int a = asteroids[i];

            while(!st.empty() && st.top() > 0 && a < 0){
                int sum = st.top() + a;

                if(sum > 0){
                    a = 0;
                }
                else if(sum < 0){
                    st.pop();
                }
                else{//same
                    a = 0;
                    st.pop();
                }
            }

            if(a != 0) st.push(a);
        }

        int size = st.size();
        size--;
        vector<int> ans(st.size());

        while(!st.empty()){
            ans[size] = st.top();
            st.pop();
            size--;
        }
        return ans;
    }
};