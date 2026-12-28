class Solution {
public:


void backtrack(vector<int>& nums, vector<int>& temp, vector<vector<int>>& ans, vector<bool>& used) {
    if (temp.size() == nums.size()) {
        ans.push_back(temp);
        return;
    }

    for (int i = 0; i < nums.size(); i++) {
        if (used[i]) continue;   // skip already used element
        used[i] = true;
        temp.push_back(nums[i]);
        backtrack(nums, temp, ans, used);
        temp.pop_back();         // undo the choice
        used[i] = false;
    }
}

vector<vector<int>> permute(vector<int>& nums) {
    vector<vector<int>> ans;
    vector<int> temp;
    vector<bool> used(nums.size(), false);
    backtrack(nums, temp, ans, used);
    return ans;
}


        
        
    
};