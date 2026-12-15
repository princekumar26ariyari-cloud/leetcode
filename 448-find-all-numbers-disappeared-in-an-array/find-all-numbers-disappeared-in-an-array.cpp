class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_map<int,int>mp;
         for( int i = 0; i< nums.size();i++){
            mp[nums[i]]++ ;
         }
          vector<int> ans;
         for( int it = 1; it<=nums.size(); it++){
            if( mp.find(it)==mp.end()){
                ans.push_back(it);
            }
         }
       return ans;
    }
};