class Solution {
public:
    void solve(vector<int>& candidates, int target,int i,int sum,vector<int>& temp,vector<vector<int>>& ans){
        if(sum == target){
            ans.push_back(temp);
            return;
        }
        if(sum > target) return ;
        if(i == candidates.size()) return;
        sum += candidates[i];
        temp.push_back(candidates[i]);
        solve(candidates,target,i,sum,temp,ans);
        temp.pop_back();
        sum -= candidates[i];
        solve(candidates,target,i+1,sum,temp,ans);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        solve(candidates,target,0,0,temp,ans);
        return ans;
    }
};