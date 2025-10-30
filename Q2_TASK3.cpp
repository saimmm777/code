#include <iostream>
#include <unistd.h>     
using namespace std;

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;

    pid_t pid = fork();

    if (pid < 0)
    {
        cout << "Fork failed to create!" << endl;
    } else if (pid == 0)
    {
        cout << "\nChild PID: " << getpid() << ", PPID: " << getppid() << endl;
        int sum = a + b;
        cout << "Child Sum = " << sum << endl;
    } else {
        cout << "\n Parent process is running at the moment." << endl;
    }

    return 0;
}