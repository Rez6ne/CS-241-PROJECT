#include <iostream>
#include <iomanip>
#include <cmath>
#include <ctime>
#include <string>

using namespace std;
void printBanner() {
    time_t now = time(nullptr);
    tm* localTime = localtime(&now);

    cout << "CS241 | Roshaun Morrison | 24530581 | RAT | "
         << put_time(localTime, "%Y-%m-%d %H:%M:%S") << endl;
}
int iterativeGCD(int a, int b, int& divisions) {

    #include <iostream>
#include <iomanip>
#include <cmath>
#include <ctime>
#include <string>

using namespace std;
}