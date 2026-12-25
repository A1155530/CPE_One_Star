//uva_10409

#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    string s;

    while (cin >> n && n != 0) {
        int top = 1, bottom = 6;
        int north = 2, south = 5;
        int east = 4, west = 3;

        for (int i = 0; i < n; i++) {
            cin >> s;

            int temp = top;

            if (s == "north") {
                top = south;
                south = bottom;
                bottom = north;
                north = temp;
            }
            else if (s == "south") {
                top = north;
                north = bottom;
                bottom = south;
                south = temp;
            }
            else if (s == "east") {
                top = west;
                west = bottom;
                bottom = east;
                east = temp;
            }
            else if (s == "west") {
                top = east;
                east = bottom;
                bottom = west;
                west = temp;
            }
        }

        cout << top << endl;
    }

    return 0;
}