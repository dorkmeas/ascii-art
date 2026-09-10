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
            "Developed by Dork Meas\n" << endl;
    
    cout << "Do you want to exit program (y/n) : ";
    string run; cin >> run;
}
