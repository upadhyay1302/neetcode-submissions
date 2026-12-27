class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;

        for(int i = 0; i < operations.size(); i++){

            string curr = operations[i];

            if(curr == "+"){

                int elem1 = st.top();
                st.pop();

                int elem2 = st.top();
                st.pop();

                int total = elem1 + elem2;

                st.push(elem2);
                st.push(elem1);
                st.push(total);
            }
            else if(curr == "C"){
                st.pop();
            }
            else if(curr == "D"){
                int elem = st.top();

                st.push(elem * 2);
            }
            else{
                int toInt = stoi(curr);
                st.push(toInt);
            }
        }

        int ans = 0;

        while(!st.empty()){
            ans += st.top();
            st.pop();
        }

        return ans;
    }
};