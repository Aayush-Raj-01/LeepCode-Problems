class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int min = -1;
        int mincal = INT_MAX;
        long long sum = 0;
        long long fsum = 0;
        for(int i : nums){
            sum += i;
        }
        for(int i = 0 ; i < nums.size() ; i++){
            int temp2 = 0;
            fsum += nums[i];
            int temp = fsum/(1+i);
            if(nums.size() != i+1) temp2 = (abs(sum - fsum))/(nums.size() - 1 - i);
            int cal = abs(temp - temp2);
            if(mincal != cal){
                if(mincal > cal){
                    mincal = cal;
                    min = i;
                }
            }
        }
        return min;
        
    }
};