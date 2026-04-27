
#include <iostream>
#include <vector>
using namespace std;

// This program reads characters from the user, removes duplicates, and sorts them in decreasing order (z to a).

// Create the function to delete repeated characters from the vector first
void deleteRepeatedChars(vector<char>& myVector) {
    for (int i = 0; i < myVector.size(); ++i) {
        for (int j = i + 1; j < myVector.size(); ++j) {
            // If a duplicate is found at a higher index
            if (myVector[i] == myVector[j]) {

                // Remove the element at index j
                myVector.erase(myVector.begin() + j);

                // Decrement j so we don't skip the element that moved into this spot
                j--;
            }
        }
    }
}

// Selection sort algorithm to sort in decreasing order (z to a)
void selectionSort(vector<char>& myVector) {
    int n = myVector.size();
    for (int i = 0; i < n - 1; ++i) {
        int maxIndex = i;
        for (int j = i + 1; j < n; ++j) {
            // For decreasing order, find the "larger" character or in other words closer to 'z'
            if (myVector[j] > myVector[maxIndex]) {
                maxIndex = j;
            }
        }

        // Swap the found maximum element with the first element of the unsorted part
        char temp = myVector[i];
        myVector[i] = myVector[maxIndex];
        myVector[maxIndex] = temp;
    }
}

// Begin the main function
int main() {
    vector<char> chars;
    char input;

    // Prompt the user to enter characters until they enter '0'
    cout << "Enter characters one by one (enter '0' to stop):" << endl;
    while (cin >> input && input != '0') {
        chars.push_back(input);
    }

    // Process the vector with the functions to remove duplicates and sort
    deleteRepeatedChars(chars);
    selectionSort(chars);

    // Output the processed vector to the console
    cout << "\nProcessed Vector (No repeats, sorted z-a):" << endl;
    for (char c : chars) {
        cout << c << " ";
    }
    cout << endl;

    return 0;
}