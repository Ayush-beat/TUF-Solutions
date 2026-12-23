class Solution {
public:
    int sumTillN(int N) {
        // Write your code here
        int c=0;
        for(int i=0; i<=N; i++)
        c=c+i;

        return c;
    }
};