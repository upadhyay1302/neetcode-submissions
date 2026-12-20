class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        
        sort(strs.begin(), strs.end());

        string s1 = strs.front();

        string s2 = strs.back();

        int i = 0;

        string ans;

        while(i < min(s1.length(), s2.length())){

            if(s1[i] != s2[i]) break;

            cout << s1[i] << " " << s2[i] << endl;

            ans.push_back(s1[i]);

            i++;
        }

        return ans;
    }
};