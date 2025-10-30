#include <iostream>
#include <unistd.h>   
using namespace std;

int main() {
    cout << "Parent process ID: " << getpid() << endl;

    pid_t pid1 = fork();  
    pid_t pid2 = fork();   
    pid_t pid3 = fork();  

    cout << "Process created with ID: " << getpid() 
         << ", Parent ID: " << getppid() << endl;

    return 0;
}