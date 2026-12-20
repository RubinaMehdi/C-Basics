#include <iostream>
#include <string>
using namespace std;
int main() {
    int marks;
    cout << " Enter your marks";
    cin >> marks;
    
    if (marks < 0 || marks > 100) {
        cout << "Invalid marks";
    }else if (marks >= 50) {
        cout << "Good Job!";
    } else {
        cout << "You need more study";
    }
}