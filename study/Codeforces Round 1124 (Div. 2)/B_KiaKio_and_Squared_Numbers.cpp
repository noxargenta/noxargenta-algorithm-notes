#include <bits/stdc++.h>
using namespace std;

int cycle[8] = {4, 16, 37, 58, 89, 145, 42, 20};

// 求下一晚的数
long long nextValue(long long x) {
    long long sum = 0;
    while (x > 0) {
        int digit = x % 10;
        sum += digit * digit;
        x /= 10;
    }
    return sum;
}

// 计算这个数属于哪一组
int getGroup(long long x) {
    int steps = 0;

    while (true) {
        if (x == 1) return 8;
        if (x == 0) return 9;

        for (int i = 0; i < 8; ++i) {
            if (x == cycle[i]) {
                return (i - steps % 8 + 8) % 8;
            }
        }

        x = nextValue(x);
        ++steps;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    long long count[10] = {};
    long long answer = 0;

    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;

        // 所有数统一先变换一次，避免初始数过大
        long long x = 0;
        for (char c : s) {
            int digit = c - '0';
            x += digit * digit;
        }

        int group = getGroup(x);
        answer += count[group];
        ++count[group];
    }

    cout << answer << '\n';
    return 0;
}
