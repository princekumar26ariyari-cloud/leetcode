class Solution {
public:
    bool canAliceWin(int n) {
 
        bool alice = true;
        int temp = 10 ;
        while ( n >= temp){
            n = n-temp;
            temp-- ;
            alice = !alice ;
        }
        return !alice;

    }
};