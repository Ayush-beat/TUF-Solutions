class Solution {
public:
    bool isPalindrome(int n) {
        int a = n;
        int pal = 0;
        while(n>0)
        {
            int digit = n%10;
            pal = 10*pal + digit;

            n=n/10;
        }

        if(a == pal)
        return true;
        else
        return false;
        
    }
};