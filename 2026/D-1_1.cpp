#include <algorithm>
#include <fstream>
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    ifstream in("D-1_input.txt");
    if (!in) return -1;
    unordered_map<int, int> freq;
    int num;
    while (in >> num) {
        if (freq.find(num) != freq.end())
            freq[num]++;
        else
            freq[num] = 1;
    }
    vector<pair<int, int>> freqVector(freq.begin(), freq.end());
    sort(freqVector.begin(), freqVector.end(),
         [](const auto& a, const auto& b) {
             if (a.second != b.second)
                 return a.second > b.second;
             else
                 return a.first < b.first;
         });
    cout << freqVector[0].first * freqVector[1].first * freqVector[2].first;
    return 0;
}
