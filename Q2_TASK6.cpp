#include <iostream>
#include <unistd.h>
using namespace std;

int main() {
    cout << "Parent PID: " << getpid() << endl;

    pid_t pid = fork();

    if (pid == 0) {
        cout << "Cild PID: " << getpid() << ", PPID: " << getppid() << endl;
    } 
    else if (pid > 0) {
        cout << "Parent Child created successfully.\n";
    } 
    else {
        cout << "Fork failed!" << endl;
    }

    return 0;
}