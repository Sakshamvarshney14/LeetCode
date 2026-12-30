class Solution {
public:
    int mirrorDistance(int n) {
        int rev = 0;
        int real = n;

        while (n != 0) {
            int digit = n % 10;      
            rev = rev * 10 + digit;  
            n = n / 10;              
        }
        int a = abs(real - rev);
        return a;
    }
};