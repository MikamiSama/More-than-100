#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int findLastOver100(const vector<int>& arr) {
    int index = -1;
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] > 100) {
            index = i;
        }
    }
    return index;
}

int main() {
    srand(time(0));

    vector<int> masses(10);
    cout << "Masses array: ";
    for (int i = 0; i < masses.size(); i++) {
        masses[i] = rand() % 200;
        cout << masses[i] << " ";
    }
    cout << endl;

    int index = findLastOver100(masses);
    cout << "Last index > 100: " << index << endl;

    return 0;
}
