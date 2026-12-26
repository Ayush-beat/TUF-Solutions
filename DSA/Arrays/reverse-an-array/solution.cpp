class Solution{
public:
    void reverse(int a[], int n){
        int b[n];
        for(int i=n-1; i>=0; i--)
        {
            b[i] = a[n-1-i];
        }
        for(int i=0; i<n; i++)
        {
            a[i] = b[i];
        }
    }
};