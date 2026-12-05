#include <bits/stdc++.h>

using namespace std;

int main() {
    std::filesystem::path inputPath = std::filesystem::path(__FILE__).parent_path() / "input.txt";
    std::ifstream fin(inputPath);

    if (!fin.is_open()) {
        std::cerr << "Couldn't find input!\n";
        return 1;
    }

    vector<string> grid;
    string line;
    while (fin >> line) {
        grid.push_back(line);
    }
    int n = grid.size();
    vector<pair<int, int>> pts;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (grid[i][j] == '#') {
                pts.push_back(make_pair(i, j));
            }
        }
    }
    int k = pts.size();
    long long cnt=0;
    for (int i = 0; i < k; i++) {
        for (int j = 0; j < k; j++) {
            if (i == j) continue;
            int x1 = pts[i].first;
            int y1 = pts[i].second;
            int x2 = pts[j].first;
            int y2 = pts[j].second;
            int dx = x2 - x1;
            int dy = y2 - y1;
            int x3 = x2 - dy, y3 = y2 + dx;
            int x4 = x1 - dy, y4 = y1 + dx;
            if (x3 >= 0 && x3 < n && y3 >= 0 && y3 < n && x4 >= 0 && x4 < n && y4 >= 0 && y4 < n && grid[x3][y3] == '#' && grid[x4][y4] == '#') {
                cnt++;
            }
        }
    }
    cout << cnt/4 << endl;
    return 0;
}