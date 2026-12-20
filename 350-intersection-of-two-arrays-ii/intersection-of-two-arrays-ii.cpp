class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
       
       sort(nums1.begin(), nums1.end());
       sort( nums2.begin() , nums2.end());
       vector<int>ans;
       int i = 0 , j = 0;
       while( i < nums1.size() && j < nums2.size()){
        if( nums1[i] == nums2[j]){
            ans.push_back(nums1[i]);
            i++;
            j++;
        }
        else{
            if( nums2[j] < nums1[i]){
                j++ ;
            }
            else{
                i++ ;
            }
        }
       }






        // multiset<int> st;
        // vector<int> ans;

        // for(int x : nums1) {
        //     st.insert(x);
        // }

        // for(int x : nums2) {

        //     auto it = st.find(x);

        //     if(it != st.end()) {
        //         ans.push_back(x);
        //         st.erase(it);
        //     }
        // }

        // return ans;

    return ans;
    }
};