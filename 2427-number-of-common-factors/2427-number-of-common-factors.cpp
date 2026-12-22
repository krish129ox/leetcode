class Solution {
public:
    int commonFactors(int a, int b) {
        int G = gcd(a, b);
        int count = 0;
        for(int i=1; i<=(int)sqrt(G); i++) {
            if(G%i == 0) {
                count += i*i == G ? 1 : 2;
            }
        }
        return count;
    }
};