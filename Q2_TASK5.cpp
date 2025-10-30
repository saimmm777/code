#include <iostream>
#include <unistd.h>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;

    pid_t pid = fork();

    if (pid == 0) {  
        cout << "\nChild PID : " << getpid()<< ", PPID: " << getppid() << endl;
        int diff = a - b;
        cout << "Child 3 Calculates The Difference = " << diff << endl;
    } 
    else if (pid > 0) {
        cout << "Parent " << getppid()<< "has created the child: " <<getpid<< endl ;
    } 
    else {
        cout << "Fork failed!" << endl;
    }

    return 0;
}