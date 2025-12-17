#include <iostream>
using namespace std;

int main() {
    cout << "C++ program starts!" << endl;
    int a;
    cin >> a;
    cout << "You entered: " << a << endl;
    
    cout << "\nPress Enter to exit...";
    cin.ignore();  // To clear any leftover input
    cin.get();     // Waits for Enter

    return 0;
}
