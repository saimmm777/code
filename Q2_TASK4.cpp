#include <iostream>
#include <unistd.h>   
#include <sys/wait.h> 

using namespace std;

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;

    pid_t pid = fork(); 

    if (pid == 0) {
        cout << "\nChild 2 Process ID (PID): " << getpid() << ", Parent Process ID (PPID): " << getppid() << endl;

        int product = a * b;
        cout << "Child 2 Product = " << product << endl;
    } 
    else if (pid > 0) {
        wait(NULL);
        cout << "\nParent: Child 2 process completed.\n";
    } 
    else {
        cout << "Failed to create child process!" << endl;
    }

    return 0;
}
