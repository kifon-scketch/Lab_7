#include <iostream>
using namespace std;

int main() {
    const int COMPUTERS = 2;
    const int VISITS = 3;
    int sessions[COMPUTERS][VISITS];
    int sum = 0;

    for (int i = 0; i < COMPUTERS; i++) {
        cout << "Введите длительности для компьютера " << i + 1 << " (3 посещения): ";
        for (int j = 0; j < VISITS; j++) {
            cin >> sessions[i][j];
            sum += sessions[i][j];
        }
    }

    cout << "Сумма всех элементов: " << sum << endl;
    return 0;
}
