class Solution {
public:
    void solver(vector<int>& nums,vector<int>& temp,vector<vector<int>>& ans,int i){
        if(i == nums.size()){
            ans.push_back(temp);
            return;
        }

        temp.push_back(nums[i]);
        solver(nums,temp,ans,i+1);
        temp.pop_back();
        int j = i + 1;
        while(j < nums.size() && nums[i] == nums[j]) j++;
        solver(nums,temp,ans,j);

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        sort(nums.begin(),nums.end());
        solver(nums,temp,ans,0);
        return ans;
        
    }
};