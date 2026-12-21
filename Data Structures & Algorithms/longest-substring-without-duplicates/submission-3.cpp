class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        int i = 0;
        int j = 0;

        int ans = 0;

        unordered_set<char> st;

        while(j < s.length()){

            char toAdd = s[j];

            while(st.find(toAdd) != st.end()){
                char toRemove = s[i];
                st.erase(toRemove);
                i++;
            }

            st.insert(toAdd);

            ans = max(ans, j - i + 1);
            j++;

        }
        return ans;
    }
};
