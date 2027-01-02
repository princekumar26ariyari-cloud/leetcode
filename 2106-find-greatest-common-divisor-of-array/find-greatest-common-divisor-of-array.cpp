class Solution {
public:
    int findGCD(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin() , nums.end());
         int a = nums[0] , b = nums[n-1];
           while( b % a!= 0){
            int rem = b%a;
            b = a;
            a = rem;
        
           }
           return a;
        
    }
};