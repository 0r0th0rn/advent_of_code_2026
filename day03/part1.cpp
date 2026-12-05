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
    long long cnt=0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            for (int k = 1; j+k < n && i+k<n; k++) {
                if (grid[i][j] == '#' && grid[i+k][j+k] == '#' && grid[i][j+k] == '#' && grid[i+k][j] == '#') {
                    cnt++;
                }
            }
        }
    }
    cout << cnt << endl;
    return 0;
}