class Solution {
public:
    bool judgeSquareSum(int c) {

        long long st =0 , end = sqrt(c);
        while( st<=end){
            long long mult = (st*st) + (end*end);
            if( mult == c) return true;
            if(mult > c ) {
                end-- ;
            }
            else{
                st++ ;
            }
        }
        return false;
    }
};