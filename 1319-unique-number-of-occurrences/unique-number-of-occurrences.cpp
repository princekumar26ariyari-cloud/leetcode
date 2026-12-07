class Solution {
public:
bool uniqueOccurrences(vector<int>& arr) {
        int n = arr.size();
    unordered_map<int,int>mp;
    unordered_map<int,int>ans;
    for(int i= 0; i< n; i++){
        mp[arr[i]]++;
    }
    for(auto & it:mp){
        ans[it.second]++;
    }
    for(auto & it:ans){
        if(it.second>1){
            return false; 
        }
    }
    return true;
    }
};