#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    // Initialize random seed
    srand(static_cast<unsigned int>(time(0)));

    // Generate two random numbers between 10 and 50
    int num1 = rand() % 41 + 10;  // (max-min+1)+min
    int num2 = rand() % 41 + 10;

    // Display the numbers
    cout << "What is the sum of " << num1 << " and " << num2 << "? ";

    // Get user's answer
    int userAnswer;
    cin >> userAnswer;

    // Calculate correct answer
    int correctAnswer = num1 + num2;

    // Check answer
    if (userAnswer == correctAnswer) {
        cout << "Congratulations! Your answer is correct." << endl;
    } else {
        cout << "Incorrect. The correct answer is " << correctAnswer << "." << endl;
    }

    return 0;
}
