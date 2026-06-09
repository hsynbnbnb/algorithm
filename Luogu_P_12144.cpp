#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<pair<double, double>> radians;
    for (int i = 0; i < n; i++) {
        double a, b, r;
        cin >> a >> b >> r;
        double theta = atan2(b, a);
        double len = sqrt(a * a + b * b);
        double delta = asin(r / len);
        radians.emplace_back(theta - delta, theta + delta);
    }
    sort(radians.begin(), radians.end());
    double start = 0, end = 0, sum = 0;
    for (auto &l : radians) {
        if (l.first > end) {
            sum += end - start;
            start = l.first;
            end = l.second;
        } else {
            end = max(end, l.second);
        }
    }
    sum += end - start;
    // cout << fixed << setprecision(3) << (此处保留3位小数);
    double ans=1 - sum / atan2(1, 0);
    printf("%.3lf",ans);
    return 0;
}