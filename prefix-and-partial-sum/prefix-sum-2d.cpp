#include <iostream>
#include <vector>
#include <algorithm>
#include <math.h>
#include <cmath>
#include <cstring>

using namespace std;

int main()
{
#define int long long

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> arr(n + 1, vector<int>(m + 1));

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> arr[i][j];
        }
    }

    vector<vector<int>> prefix(n + 1, vector<int>(m + 1, 0));

    for (int i = 1; i <= n; i++) {
        prefix[i][1] = arr[i][1];
    }

    // rows
    for (int i = 1; i <= n; i++) {
        for (int j = 2; j <= m; j++) {
            prefix[i][j] = prefix[i][j - 1] + arr[i][j];
        }
    }

    // columns
    for (int i = 2; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            prefix[i][j] = prefix[i - 1][j] + prefix[i][j];
        }
    }

    // check prefix 2d is correct
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cout << prefix[i][j] << "\n";
        }
    }

    return 0;
}