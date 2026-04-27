#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Function to find the maximum bin needed
int findMaxBin(const vector <int> & data) {
    if (data.empty()) return -1;
    int maxVal = data[0];
    for (int x : data) {
        if (x > maxVal) maxVal = x;
    }
    return maxVal / 10;
}

// Function to display the histogram
void displayHistogram(const vector<int>& data) {
    if (data.empty()) {
        cout << "No data entered." << endl;
        return;
    }

    int maxBin = findMaxBin(data);
    // Create a vector for bins, initialized to 0
    vector<int> bins(maxBin + 1, 0);

    // Count occurrences in each bin
    for (int val : data) {
        bins[val / 10]++;
    }

    // Output the results to the console
    cout << "\nHistogram:" << endl;
    for (int i = 0; i <= maxBin; ++i) {
        int lower = i * 10;
        int upper = lower + 9;
        cout << "Bin " << lower << "..." << upper << ": " << bins[i] << " values" << endl;
    }
}

// start the main function
int main() {
    vector<int> userInput;
    int num;

    // have the user enter integers until they enter a negative number
    cout << "Enter integers (enter a negative number to stop):" << endl;
    while (cin >> num && num >= 0) {
        userInput.push_back(num);
    }

    // display the histogram to the console
    displayHistogram(userInput);

    return 0;
}