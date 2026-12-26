class Solution {
public:
    
    
    void helper(vector<int> &s, int idx, vector<int> &curr, vector<vector<int>> &ans) 
    { 
        if (idx == s.size()) { 
             
            ans.push_back(curr); 
            return; 
        } 
  
        helper(s, idx + 1, curr, ans); 
        curr.push_back(s[idx]); 
        helper(s, idx + 1, curr, ans); 
        curr.pop_back(); 
    } 
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans; 
        vector<int> curr; 
        helper(nums, 0, curr, ans); 
        return ans;
    }
};
