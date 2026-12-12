class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
    while( k>0){
    int smallest = INT_MAX;
    int ans ;
    for( int i =0; i< nums.size(); i++){
        if( nums[i] < smallest){
            smallest = nums[i];
             ans = i;
        }
    }
     nums[ans] = nums[ans] * multiplier;
              k-- ;
     }
     return nums;
    }
};