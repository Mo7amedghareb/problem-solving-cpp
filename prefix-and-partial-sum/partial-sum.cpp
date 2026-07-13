#include <iostream>
#include <vector>

using namespace std;

int main()
{
#define int long long

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<int> partial(n + 2);

    int k, l, r;
    cin >> l >> r >> k;

    arr[l] += k;
    arr[r + 1] -= k;

    partial[0] = arr[0];

    for (int i = 1; i < n; i++) {
        partial[i] = partial[i - 1] + arr[i];
    }

    for (int i = 0; i < n; i++)
        cout << partial[i] << " ";
}