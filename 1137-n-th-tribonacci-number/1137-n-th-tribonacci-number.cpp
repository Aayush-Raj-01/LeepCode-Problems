class Solution {
public:
    vector<int> dp;
    void fill(int n){
        vector<int> temp(n+1,-1);
        dp = temp;
    }
    int solve(int n){
        if(n == 0 ) return 0;
        if(n == 1 ) return 1;
        if(n == 2 ) return 1;

        if(dp[n] == -1){

        dp[n] = solve(n-3) + solve(n-2) + solve(n-1);
        }
        return dp[n];
    }
    int tribonacci(int n) {
        fill(n);
        return solve(n);
    }
};