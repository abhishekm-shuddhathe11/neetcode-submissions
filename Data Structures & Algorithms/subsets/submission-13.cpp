// TC = O(n * 2^n)
// SC = O(n)

// class Solution {
// public:
//     void solve(int i, vector<int> & nums, vector<vector<int>> & ans, vector<int>& output){

//         if( i >= nums.size() ) {
//             ans.push_back(output);
//             return;
//         }

//         output.push_back(nums[i]);
//         solve(i+1, nums, ans, output);

//         output.pop_back();
//         solve(i+1, nums, ans, output);
//     }
    
//     vector<vector<int>> subsets(vector<int>& nums) {
        
//         vector<vector<int>> ans;
//         vector<int> output;

//         solve(0, nums, ans, output);
//         return ans;
//     }
// };

//========================================================================================
// TC = O(n * 2^n)
// SC = O(n)

//Why solve(i+1) and not solve(j+1)?

// solve(i+1) ensures that after choosing nums[i], we only consider elements positioned after it.

// ( for  j+1 ) The recursive call would not necessarily advance beyond the element we just selected. It could revisit that element and generate incorrect combinations or even recurse indefinitely. 

class Solution {
public:
    void solve(int j, vector<int> & nums, vector<vector<int>> & ans, vector<int>& output){

        ans.push_back(output);

        for(int i = j; i<nums.size(); i++){
            output.push_back(nums[i]);
            solve(i+1, nums, ans, output);
            output.pop_back();
        }
    }
    
    vector<vector<int>> subsets(vector<int>& nums) {
        
        vector<vector<int>> ans;
        vector<int> output;

        solve(0, nums, ans, output);
        return ans;
    }
};
