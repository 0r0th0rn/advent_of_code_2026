#include <bits/stdc++.h>

using namespace std;

int main() {
    std::filesystem::path inputPath = std::filesystem::path(__FILE__).parent_path() / "input.txt";
    std::ifstream fin(inputPath);

    if (!fin.is_open()) {
        std::cerr << "Couldn't find input!\n";
        return 1;
    }
    int x;
    vector<pair<int, int>> fr(1001, {0, 0});
    while (fin >> x) {
        fr[x].first++;
        fr[x].second = x;
    }
    sort(fr.rbegin(), fr.rend());
    long long prod = fr[0].second*fr[1].second*fr[2].second;
    cout << prod << endl;
    return 0;
}