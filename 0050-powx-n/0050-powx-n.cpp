class Solution {
public:
    double Pow(double x, int n){
        if(n==0){
            return 1;
        }
        return x * Pow(x,n-1);
    }
    double myPow(double x, int n) {
        int val=1;
        long long N = n;

        if(N < 0) {
            N = -N;
        }

        double ans = pow(x, N);
        
         if(n < 0) {
            return 1 / ans;
        }

        return ans;
    }
};