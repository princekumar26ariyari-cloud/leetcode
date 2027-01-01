class Solution {
public:
    int minPairSum(vector<int>& nums) {
        int n = nums.size();
        int st = 0 , end = n-1;
        int largest = 0;
        sort( nums.begin() , nums.end());
        while( st <= end ){
            int sum = nums[st] + nums[end];
            if( sum > largest){
                largest = sum;
            }
            st++ ;
            end--;
        }
        return largest;
    }
};