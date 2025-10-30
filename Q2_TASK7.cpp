#include <iostream>
#include <unistd.h>     
#include <sys/wait.h>   
using namespace std;

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;

    pid_t pid1, pid2, pid3;

    pid1 = fork();
    if (pid1 == 0) {
        cout << "\nChild 1 PID: " << getpid() << ", PPID: " << getppid() << endl;
        int sum = a + b;
        cout << "Child 1 Sum = " << sum << endl;
        return 0;
    }

    pid2 = fork();
    if (pid2 == 0) {
        cout << "\nChild 2 PID: " << getpid() << ", PPID: " << getppid() << endl;
        int product = a * b;
        cout << "Child 2 Product = " << product << endl;
        return 0;
    }

    pid3 = fork();
    if (pid3 == 0) {
        cout << "\nChild 3 PID: " << getpid() << ", PPID: " << getppid() << endl;
        int diff = a - b;
        cout << "Child 3 Difference = " << diff << endl;
        return 0;
    }

    wait(NULL);
    wait(NULL);
    wait(NULL);

    cout << "\nAll Calculations Completed!" << endl;

    return 0;
}