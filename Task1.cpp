#include <iostream>
using namespace std;

int main() {
    const int N = 5;
    int sessions[N];
    int total = 0;

    cout << "Введите 5 длительностей сеансов (от 0 до 100): ";
    for (int i = 0; i < N; i++) {
        cin >> sessions[i];
        total += sessions[i];
    }

    cout << "Общая длительность: " << total << " мин." << endl;
    return 0;
}
