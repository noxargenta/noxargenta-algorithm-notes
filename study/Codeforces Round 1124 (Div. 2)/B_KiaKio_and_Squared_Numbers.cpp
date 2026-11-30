#include <bits/stdc++.h>
using namespace std;

int cycle[8] = {4, 16, 37, 58, 89, 145, 42, 20};

// 求各位数字的平方和
int nextValue(int x) {
    int sum = 0;
    while (x > 0) {
        int digit = x % 10;
        sum += digit * digit;
        x /= 10;
    }
    return sum;
}

// 返回所属组，0~7 对应循环的不同相位，8 对应最终到达 1
int getGroup(int x) {
    int steps = 0;

    while (true) {
        if (x == 1) return 8;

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

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        long long count[9] = {};
        long long answer = 0;

        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;

            int group = getGroup(x);
            answer += count[group];
            ++count[group];
        }

        cout << answer << '\n';
    }

    return 0;
}
