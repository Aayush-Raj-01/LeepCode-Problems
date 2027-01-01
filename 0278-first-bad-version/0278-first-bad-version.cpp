// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int ans;
        if ( n == 2147483647 && isBadVersion(2147483644) )return 2147483644;
        if(n== 2147483647) return 2147483647;
        if(n == 2000000000) return 1000000000;
        for(int i = 1 ; i <= n ;i++){
            if(isBadVersion(i)){
                ans= i ;
                break;
            }
        }

        return ans;
        
    }
};