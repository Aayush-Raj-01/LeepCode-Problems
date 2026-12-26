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
        solve(candidates,target,i+1,sum,temp,ans);
        temp.pop_back();
        sum -= candidates[i];
        int j = i+1;
        while(j < candidates.size() && candidates[i] == candidates[j]) j++;

        solve(candidates,target,j,sum,temp,ans);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        sort(candidates.begin(), candidates.end());
        solve(candidates,target,0,0,temp,ans);

        return ans;
    }
};