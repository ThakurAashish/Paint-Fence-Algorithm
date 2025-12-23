#include <bits/stdc++.h>
using namespace std;

// To paint 'n' post with 'k' color 
long countWays(int n, int k)
{
    // K ways to color 1st post
    long total = k;
    int mod = 10000000;

    int same = 0, diff = k;

    //  fill 2 post onwards
    for (int i = 2; i <= n; i++)
    {
        // Current same is same as previous diff
        same = diff;

        // We always have (k-1) ways for next post
        diff = (total * (k - 1)) % 10000000;

        // total choice till i 
        total = (same + diff) % mod;
    }
    return total;
}
int main()
{
    int n = 3, k = 2;

    cout << countWays(n, k) << endl;

    return 0;
}