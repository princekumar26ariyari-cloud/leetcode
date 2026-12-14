class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for( int i = 0; i< nums.size(); i++){
               mp[nums[i]]++ ;
        }
         vector<int>ans;
        while(k>0){
        int maxfreq =0;
        int count = 0;
        for( auto & it : mp){
             if( it.second > maxfreq){
                maxfreq = it.second;
                count = it.first;
             }
        }
             ans.push_back(count);
             mp[count] = 0;
             k-- ;
        }
        return ans;
    }
};