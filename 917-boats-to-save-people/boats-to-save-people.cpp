class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n = people.size();

        int st = 0, end = n - 1;

        sort(people.begin(), people.end());

        int boat = 0;

        while(st <= end) {
            if(people[st] + people[end] <= limit) {
                st++;
                end--;
            }
            else {
                end--;
            }
            boat++;
        }
        return boat;
    }
};