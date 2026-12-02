#include <cstdlib>
#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

int main() {
    string instruction, new_instruction = "";
    string colors = "roygbv", new_colors = "rvbgyo";
    int sum = 0;
    unordered_map<char, int> freq;
    ifstream in("D-2_input.txt");
    in >> instruction;
    for (char i : new_colors)
        for (char j : instruction)
            if (j == i) new_instruction += j;
    
    int robo = 0;
    for (char c : new_instruction) {
        while (colors[(robo + 1) % colors.size()] != c) {
            sum++;
            robo++;
        }
        sum++;
        robo++;
    }
    cout << sum;
    return 0;
}
