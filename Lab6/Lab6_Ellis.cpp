/**
 * @file Lab6_Ellis.cpp
 * @author Elijah Ellis
 * @date 2025-03-01
 * @brief Compare static arrays and vectors for processing student scores.
 */
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;





/*
    Calculates the average scores of the vector solution
    The vector stores the integer scores 
    Then uses those scores to calculate the average score as a float

*/
float calculateAverage2(const vector<int>& vec) {
    int sum = 0;
    for (int value : vec) {
        sum += value;
    }
    return static_cast<float>(sum) / vec.size();
}

/*
    Finds the max score in the vector solution
    returns the largest number within

*/
int findMax2(const vector<int>& vec) {
    return *max_element(vec.begin(), vec.end());
}

/*
    Finds the minimum score in the vector solution
    returns the smallest number within

*/

int findMin2(const vector<int>& vec) {
    return *min_element(vec.begin(), vec.end());
}

/*
    Calculates the average scores of the array solution
    The vector stores the integer scores
    Then uses those scores to calculate the average score as a float

*/
float calculateAverage(const int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return static_cast<float>(sum) / size;
}

/*
    This finds the largest number from the array solution
    This returns all the values from the array then sorts out the largest number and then displays it.

*/
int findMax(const int arr[], int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

/*
    This finds the smallest number from the array solution
    This returns all the values from the array then sorts out the smallest number and then displays it.

*/
int findMin(const int arr[], int size) {
    int min = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}
/*
    The user inputs 10 grades that have to be between 0 and 100
    These values are stored in an array called "grades"
    once 10 inputs are made, then the program will display the average of the grades as well as the highest and lowest grades.
*/
void arraySolution() {
    const int grades = 10;
    int scores[grades];
    int count = 0;
    

    cout << "Array Solution" << endl;
    cout << "Please enter 10 test scores that are between 0 and 100." << endl;

    while (count < grades) {
        int input;
        cout << "Score " << count + 1 << ": ";
        cin >> input;

        if (input >= 0 && input <= 100) {
            scores[count] = input;
            count++;
        }
        else {
            cout << "Invalid score. Please enter a value between 0 and 100." << endl;
        }
    }

    float average = calculateAverage(scores, grades);
    int highest = findMax(scores, grades);
    int lowest = findMin(scores, grades);

    cout << "Average: " << average << endl;
    cout << "Highest: " << highest << endl;
    cout << "Lowest: " << lowest << endl;
    cout << " " << endl;
}

/*
    The user inputs 10 grades that have to be between 0 and 100
    These values are stored in a vector called "scores"
    Users can enter in as many grades as they please
    If the user inputs -1, then it will take all the values and calculates them into the average as well as finding the highest and lowest numbers and arranges them from least to greatest.

*/
void vectorSolution() {
    vector<int> scores;
    int input;

    cout << "Vector Solution" << endl;
    cout << "Please enter test scores that are between 0 and 100." << endl;

    while (true) {
        cout << "Score: ";
        cin >> input;

        if (input == -1) {
            break;
        }

        if (input >= 0 && input <= 100) {
            scores.push_back(input);
        }
        else {
            cout << "Invalid score. Please enter a value between 0 and 100." << endl;
        }
    }

    if (scores.empty()) {
        cout << "No valid scores entered.";
        return;
    }

    float average = calculateAverage2(scores);
    int highest = findMax2(scores);
    int lowest = findMin2(scores);

    cout << "Average: " << average << endl;
    cout << "Highest: " << highest << endl;
    cout << "Lowest: " << lowest << endl;

    sort(scores.begin(), scores.end());

    cout << "Sorted Scores: ";
    for (int score : scores) {
        cout << score << " ";
    }
}

/*
    displays both the array and vector solutions

*/
int main() {
	arraySolution();
	vectorSolution();
	return 0;
}

