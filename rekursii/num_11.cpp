#include <iostream>

using namespace std;


int countRobots(int months) {

    if (months < 0) return 0;
    if (months < 2) return 1;

    return countRobots(months - 2) + countRobots(months - 4);
}

int main() {
    int N;
    cin >> N;

    int result = countRobots(N);
    cout << countRobots(N);

    return 0;
}