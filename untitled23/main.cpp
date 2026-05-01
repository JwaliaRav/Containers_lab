#include <iostream>
#include <vector>

using namespace std;

void PrintVector(const vector<int>& numbers) {
    for (size_t i = 0; i < numbers.size(); ++i) {
        cout << numbers.at(i) << (i == numbers.size() - 1 ? "" : ", ");
    }
    cout << endl;
}

int Partition(vector<int>& numbers, int lowIndex, int highIndex) {
    int midpoint = lowIndex + (highIndex - lowIndex) / 2;
    int pivot = numbers.at(midpoint);

    bool done = false;
    while (!done) {
        while (numbers.at(lowIndex) < pivot) {
            lowIndex += 1;
        }

        while (pivot < numbers.at(highIndex)) {
            highIndex -= 1;
        }

        if (lowIndex >= highIndex) {
            done = true;
        } else {
            int temp = numbers.at(lowIndex);
            numbers.at(lowIndex) = numbers.at(highIndex);
            numbers.at(highIndex) = temp;

            lowIndex += 1;
            highIndex -= 1;
        }
    }

    return highIndex;
}

void Quicksort(vector<int>& numbers, int lowIndex, int highIndex) {
    if (lowIndex >= highIndex) {
        return;
    }

    int lowEndIndex = Partition(numbers, lowIndex, highIndex);

    PrintVector(numbers);

    Quicksort(numbers, lowIndex, lowEndIndex);
    Quicksort(numbers, lowEndIndex + 1, highIndex);
}

int main() {
    vector<int> numbers = {10, 2, 5, 8, 1, 9, 7};

    Quicksort(numbers, 0, numbers.size() - 1);

    return 0;
}