class Solution {
public:
    bool isValid(string curr){
        int open = 0;

        for(int i = 0; i < curr.length(); i++){


            if(curr[i] == '(') open++;
            else open--;

            if(open < 0) return false;

        }

        return open == 0;
    }

    void solve(string curr, vector<string>&ans, int n, int open, int closed){
        
        if(curr.size() == 2 * n){

            // if(isValid(curr)){
                ans.push_back(curr);
            // }
            return;
        }


        if(open < n){
            curr.push_back('(');    
            solve(curr, ans, n, open + 1, closed);
            curr.pop_back();
        }
        
        if(closed < open){
            curr.push_back(')');
            solve(curr, ans, n, open , closed + 1);
            curr.pop_back();
        }
        

    }
    vector<string> generateParenthesis(int n) {
        int total = 2 * n;


        vector<string> ans;
        string curr = "";
        
        solve( curr, ans, n, 0, 0);

        return ans;
    }
};
