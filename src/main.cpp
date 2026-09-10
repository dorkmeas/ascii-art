#include <cctype>
#include <cstdlib>
#include <iostream>
using namespace std;
int main() {

    system("Title Dork Meas");
    cout << R"(              
    __  ____________   _____
   /  |/  / ____/   | / ___/
  / /|_/ / __/ / /| | \__ \ 
 / /  / / /___/ ___ |___/ / 
/_/  /_/_____/_/  |_/____/                                
    )" << endl;

    cout << "Version 1.1.3\n"
            "Developed by Dork Meas\n\n";
    
    while (true) {
        cout << "Do you want to exit program (y/n) : ";
        string input; cin >> input;
        if (input.size() == 1) {
            char choice = static_cast<char>(
                tolower(static_cast<unsigned char>(input[0]))
            );
            if (choice == 'y') {
                cout << "Exiting program...\n";
                break;
            }
            if (choice == 'n') {
                cout << "Program is still running.\n\n";
                continue;
            }
        }
        cout << "Invalid input. Please enter y or n.\n\n";
    }

    return 0;
}
