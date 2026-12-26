class Solution {
public:
    int maxCoins(vector<int>& piles) {
        int n = piles.size();

        int ans = 0;
        sort(piles.begin() , piles.end());

        int i = n/3;
        while( i<n){

            ans  = ans + piles[i];

            i = i + 2;

        }

        return ans;
    }
};