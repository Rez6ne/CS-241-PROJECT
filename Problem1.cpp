
#include <iostream>
#include <string>
#include <ctime>
#include <iomanip>

using namespace std;

int main() {

    // Get the current date and time
    time_t currentTime = time(nullptr);
    tm* localTime = localtime(&currentTime);

    // Print the required project banner
    cout << "CS241 | Roshaun Morrison | 24530581 | RAT | ";

    cout << put_time(localTime, "%Y-%m-%d %H:%M:%S") << endl;

    // Ask the user for a propositional expression
    string expression;

    cout << "\nEnter a propositional expression: ";
    getline(cin, expression);

    // Display the expression entered
    cout << "\nRAT: " << expression << endl;

    return 0;
}
