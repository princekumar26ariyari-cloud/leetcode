class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int n = nums.size();
        int CurrSum = 0;
        for( int i = 0; i< n ; i++){
            CurrSum +=nums[i];
        }
        return CurrSum%k;
    }
};