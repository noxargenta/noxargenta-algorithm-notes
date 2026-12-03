#include <bits/stdc++.h>
using namespace std;
using namespace string_literals;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<string> strings(n);
    for (string& s : strings) {
        cin >> s;
    }

    string target = strings[0];
    int length = target.size();

    // 拼接自身，使所有循环移位都成为它的子串。
    // 例如 abcdabcd 包含 abcd、bcda、cdab、dabc。
    for (string& s : strings) {
        s += s;
    }

    int answer = INT_MAX;

    // 枚举第一个字符串的所有循环移位，作为最终目标。
    for (int i = 0; i < length; i++) {
        int totalMoves = 0;

        for (const string& s : strings) {
            // 目标第一次出现的下标，就是最少左移次数。
            // 例如 cdab 在 abcdabcd 中的下标为 2。
            auto position = s.find(target);

            // 找不到说明无法通过循环移位得到目标。
            // 所有候选目标互为循环移位，因此整道题无解。
            if (position == string::npos) {
                cout << -1 << '\n';
                return 0;
            }

            totalMoves += static_cast<int>(position);
        }

        answer = min(answer, totalMoves);

        // 左移一次，得到下一个候选目标。
        target = target.substr(1) + target[0];
    }

    cout << answer << '\n';
    return 0;
}
