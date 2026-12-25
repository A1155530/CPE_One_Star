//uva_118
#include <iostream>
#include <string>
using namespace std;

int main() {
    int maxX, maxY;

    cin >> maxX >> maxY;

    bool scent[51][51] = {};

    int dx[4] = {0, 1, 0, -1};
    int dy[4] = {1, 0, -1, 0};

    char dir[4] = {'N', 'E', 'S', 'W'};

    int x, y;
    char d;
    string command;

    while (cin >> x >> y >> d) {
        cin >> command;

        int direction = 0;

        for (int i = 0; i < 4; i++) {
            if (dir[i] == d) {
                direction = i;
            }
        }

        bool lost = false;

        for (int i = 0; i < command.length(); i++) {

            char c = command[i];

            if (c == 'R') {
                direction = (direction + 1) % 4;
            }
            else if (c == 'L') {
                direction = (direction + 3) % 4;
            }
            else if (c == 'F') {

                int nx = x + dx[direction];
                int ny = y + dy[direction];

                if (nx < 0 || nx > maxX ||
                    ny < 0 || ny > maxY) {

                    if (scent[x][y]) {
                        continue;
                    }

                    scent[x][y] = true;
                    lost = true;
                    break;
                }

                x = nx;
                y = ny;
            }
        }

        cout << x << " " << y << " "
             << dir[direction];

        if (lost) {
            cout << " LOST";
        }

        cout << endl;
    }

    return 0;
}