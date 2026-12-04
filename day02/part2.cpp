#include <bits/stdc++.h>

using namespace std;

int main() {
    std::filesystem::path inputPath = std::filesystem::path(__FILE__).parent_path() / "input.txt";
    std::ifstream fin(inputPath);

    if (!fin.is_open()) {
        std::cerr << "Couldn't find input!\n";
        return 1;
    }
    string waypoints = "roygbv";
    map<pair<char, char>, int> dist;
    for (int i = 0; i < waypoints.length(); i++) {
        dist[{waypoints[i], waypoints[i]}] = 6;
        for (int j = 0; j < waypoints.length(); j++) {
            if (j > i)
                dist[{waypoints[i], waypoints[j]}] = j-i;
            else if (j < i)
                dist[{waypoints[i], waypoints[j]}] = 6-(i-j);
        }
    }
    map<char, int> priority;
    priority['r'] = 5;
    priority['v'] = 4;
    priority['b'] = 3;
    priority['g'] = 2;
    priority['y'] = 1;
    priority['o'] = 0;
    string s;
    fin >> s;
    s = 'r' + s;
    sort(s.begin(), s.end(), [&](char a, char b) {
        return priority[a] > priority[b];
    });
    long long ans = 0;
    for (int i = 1; i < s.length(); i++) {
        ans += dist[{s[i-1], s[i]}];
    }
    cout << ans << endl;
    return 0;
}