class Solution {
public:
    
    void sortset(vector<int>& nums, vector<vector<int>>& ans, vector<int>& curr, int i){
        ans.push_back(curr);
        for(int idx = i; idx < nums.size(); idx++){
            if(idx>i && nums[idx] == nums[idx-1]) continue;
            curr.push_back(nums[idx]);
            sortset(nums,ans,curr,idx+1);
            curr.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> curr;
        sort(nums.begin(),nums.end());
        sortset(nums,ans,curr,0);
        return ans;
    }
};