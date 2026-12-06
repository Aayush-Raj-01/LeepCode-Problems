class Solution {
public:
    bool isPerfectSquare(int num) {
        if (num == 0 || num == 1) return true;
        int l = 2 ; 
        int r = num;
        int mid = 0;
        while(l <= r){
            mid = r - (r-l)/2;
            if(num/mid == mid ) if(num % mid == 0) return true; else l = mid +1;
            else if(num/mid < mid) r = mid-1;
            else if(num/mid > mid) l = mid+1;
        }
        return false;
        
    }
};