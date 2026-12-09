class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        mp[0] = 1;
        int n = nums.size();
        int sum =0, count = 0;
        for( int i =0; i< n; i++){
            // mp[nums[i]]++ ;
            sum += nums[i];
             int rem = sum - k;
             if(mp.find(rem)!=mp.end()){
                  count += mp[rem];
             }
             mp[sum]++;
        }
        return count;
    }
};