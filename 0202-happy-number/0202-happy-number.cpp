class Solution {
public:
    bool isHappy(int n) {
        while(true){
            int sum = 0;
            while(n){
                int temp = n%10;
                sum += temp*temp;
                n = n/10;
            }
            n = sum;
            if(n == 1) return true;
            if(n <=4)break;
        }
        return false;
        
    }
};