#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string instruction, colors = "roygbv";
    int robo = 0, sum = 0;
    ifstream in("D-2_input.txt");
    in >> instruction;
    for (char c : instruction) {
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
