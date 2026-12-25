class Solution {
public:
    int factorial(int n) {
        int c=1;
        if(n==0)
        return 1;
        if(n==1)
        return c;
        else
        {
            c = n*factorial(n-1);
        }
        return c;

    }
};
