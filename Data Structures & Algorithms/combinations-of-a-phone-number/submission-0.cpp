class Solution {
public:
    void solve(int index, string& output, vector<string>&ans, string& digit, vector<string>mapping){


        if(index >= digit.length()){
            ans.push_back(output);
            return;
        }

        char d = digit[index];

        cout << d << endl;
        int num = d - '0';

        cout << num << endl;
        string value = mapping[num];

        cout << value << endl;
        for(int i = 0; i < value.length(); i++){

            output.push_back(value[i]);

            solve(index + 1, output, ans, digit, mapping);

            //backtrack
            output.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        
        vector<string> ans;

        if(digits.length() == 0) return ans;

        string output = "";

        int index = 0;

        vector<string> mapping = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};

        solve(index, output, ans, digits, mapping);

        return ans;

    }
};