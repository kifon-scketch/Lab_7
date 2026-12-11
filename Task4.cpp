#include <iostream>
using namespace std;

void extendTime(int a[][3], int rows) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            a[i][j] += 10;
}

int main() {
    const int ROWS = 2;
    int sessions[ROWS][3] = {
        {20, 45, 80},
        {15, 50, 90}
    };

    extendTime(sessions, ROWS);

    cout << "Обновленная таблица сеансов:" << endl;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < 3; j++) {
            cout << sessions[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
