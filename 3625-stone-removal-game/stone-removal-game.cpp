class Solution {
public:
    bool canAliceWin(int n) {
        int temp = 10;
        int count = 0;

        while (temp > 0 && n >= temp) {
            n -= temp;
            temp--;
            count++;
        }

        return count % 2 == 1;
    }
};