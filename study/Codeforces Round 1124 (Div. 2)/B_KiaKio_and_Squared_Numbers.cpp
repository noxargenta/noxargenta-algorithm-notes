#include <bits/stdc++.h>
using namespace std;

long long f(long long x) {
    long long s = 0;
    while (x) {
        s += (x % 10) * (x % 10);
        x /= 10;
    }
    return s;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    map<long long, int> id = {
        {4, 0}, {16, 1}, {37, 2}, {58, 3},
        {89, 4}, {145, 5}, {42, 6}, {20, 7},
        {0, 8}, {1, 9}
    };

    int n;
    cin >> n;
    long long cnt[10] = {}, ans = 0;

    while (n--) {
        string s;
        cin >> s;
        long long x = 0;
        for (char c : s) x += (c - '0') * (c - '0');

        int step = 0;
        while (!id.count(x)) {
            x = f(x);
            step = (step + 1) % 8;
        }

        int k = id[x];
        if (k < 8) k = (k - step + 8) % 8;
        ans += cnt[k]++;
    }

    cout << ans << '\n';
}
