class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int n = nums.size();
        int x ;
        int count = 0;
        for( int i=0; i<n; i++){
               x = nums[i];
               while( x > 0){
                int rem;
                rem = x % 10;
                  x = x/10 ;
                if( rem == digit){
                     count++ ;
                }
               }
        }
        return count;
    }
};