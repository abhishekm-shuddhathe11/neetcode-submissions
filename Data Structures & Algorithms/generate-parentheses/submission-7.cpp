// Let  Cn (Catalan number) = ( 2n! / (n+1)! n!) 

// TC = O(n * Cn)
// recursive space = o(N)  Total SC = O(n * Cn)

class Solution {
public:

    void solve(int open, int close, int n, vector<string>& ans, string& output){

        if(output.length() == 2*n ){
            ans.push_back(output);
            return;
        }

        if(open < n){
            output.push_back('(');
            solve(open+1, close, n, ans, output);
            output.pop_back();
        }
        if(close < open) {
            output.push_back(')');
            solve(open, close+1, n, ans, output);
            output.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        
       vector<string>ans;
       string output = ""; 
       solve( 0, 0, n, ans, output);
       return ans;
    }
};
