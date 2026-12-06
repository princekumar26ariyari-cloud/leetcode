class Solution {
public:
    int digitFrequencyScore(int n) {
       int  ans = 0; 
        int rem ;
        while ( n> 0){
         rem = n % 10;
            ans = ans + rem; 
            n = n/10;
        }
        return ans;
    }
};