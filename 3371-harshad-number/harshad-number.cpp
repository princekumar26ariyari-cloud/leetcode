class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {

        int ans = 0;
        int nums = x;
        while( x > 0){
            
        int rem = x % 10;
        ans = ans+rem;
        x = x/10;
        }
        if(nums%ans == 0){
            return ans;
        }
        return -1;
    }
};