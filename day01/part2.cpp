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
    sort(fr.begin(), fr.end());
    int poz;
    for ( poz = 0; poz < fr.size(); poz++) {
        if (fr[poz].first != 0)
            break;
    }
    long long prod = fr[poz].second*fr[poz+1].second*fr[poz+2].second;
    cout << prod << endl;
    return 0;
}