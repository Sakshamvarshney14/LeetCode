class Solution {
public:
    int smallestNumber(int n, int t) {
        while(true){
            int x = n;
            int a = 1;
            while(x>0){
                a *= (x%10);
                x /= 10;
            }
            if(a%t == 0){
                return n;
            }
            n++;
        }
    }
};