class Solution {
    public:
    int arm(int x, int p)
        {
            if(x==0)
            return 0;
            else
            return pow(x % 10, p) + arm(x / 10, p);
        }
    public:
    int count(int x)
    {
        if(x == 0)
            return 0;

        return 1 + count(x / 10);
    }
    public:
    bool isArmstrong(int n) {
        int dig = count(n);
        int a = arm(n, dig);
        
        if(a == n)
        return true;
        else
        return false;
    }
};