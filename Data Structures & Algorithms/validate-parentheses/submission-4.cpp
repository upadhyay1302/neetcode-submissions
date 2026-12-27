class Solution {
public:
    bool isValid(string s) {
        
        stack<char>st;

        for(int i = 0; i < s.length(); i++){
            char curr = s[i];

            if(curr == '(' || curr == '{' || curr == '['){
                st.push(curr);
            }
            else{
                if(!st.empty() && curr == ')' && st.top() == '(' ){
                    st.pop();
                }
                else if(!st.empty() && curr == '}' && st.top() == '{'){
                    st.pop();
                }
                else if(!st.empty() && curr == ']' && st.top() == '['){
                    st.pop();
                }
                else return false;
            }
        }

        if(st.size() == 0) return true;
        else return false;
    }
};
