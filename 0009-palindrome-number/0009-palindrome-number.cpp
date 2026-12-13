class Solution {
public:
    bool isPalindrome(int x) {
        int dup = x;
        long long revNum = 0;
        while (x>0){
            int lastdigit = x%10;
            revNum = (revNum*10) + lastdigit;
            x = x/10;
        }
        if(dup == revNum){
            return 1;
        }
        else{
            return 0;
        }
    }
};