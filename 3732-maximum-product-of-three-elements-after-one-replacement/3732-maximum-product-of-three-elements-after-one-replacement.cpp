class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int mx = INT_MIN;
        int max2 = INT_MIN;
        int min = INT_MAX;
        int min2 = INT_MAX;
        for(int i : nums){
            if(i > mx){
                max2 = mx;
                mx = i;
            }else{
                if(max2 < i){
                    max2 = i;
                }
            }

        }
        for(int i : nums){
            if(i < min){
                min2 = min;
                min = i;
            }else{
                if(min2 > i){
                    min2 = i;
                }
            }

        }
        long long minmul = abs(1LL * min*min2);
        long long mxii = 1LL * mx*max2;
        long long mix1 = abs(1LL * min*max2);
        long long mix2 = abs(1LL * min*mx);
        long long mix3 = abs(1LL * min2*max2);
        long long mix4 = abs(1LL * min2*mx);
        return 100000 * max({minmul, mxii, mix1, mix2, mix3, mix4});
        
    }
};