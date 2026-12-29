class Solution {
public:
    bool isPerfect(int n) {
        int dig=0;
        for(int i=1; i<=n/2; i++)
        {
            if(n%i == 0)
            dig = dig+i;
        }

        if(n == dig)
        return true;
        else
        return false;

    }
};