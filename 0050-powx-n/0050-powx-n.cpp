class Solution {
public:
    double ans(double x,long long n,double anss){
        if(n == 0) return anss;
        bool sq = false;
        if(n %2 ==0) sq = true;
        if(sq) n =n/2;
        else n--;

        if(sq){
            x *= x;
        }else anss *= x;
        return ans(x,n,anss);
    }
    double myPow(double x, int n) {
        long long nn = n;
        if(nn < 0) nn = -nn;

        double result = ans(x, nn, 1.0);

        if(n < 0) return 1.0 / result;

        return result;
        
    }
};