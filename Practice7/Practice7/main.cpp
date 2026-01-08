
#include <iostream>
using namespace std;

double convertToCM(int feet, int inches){
    const double centimetersPerInch = 2.54;
    const int inchesPerFoot = 12;
    return (feet * inchesPerFoot + inches) * centimetersPerInch;
}

int main() {
    int feet, inches;
    bool done = false;
    string inputString = "The input stream is in the fail state.";
    //STEPS:
    // handle error through negative
    // handle error through nondigit number
    
    
    do {
        try {
            cout << "Enter feet: ";
            cin >> feet;
            cout << "Enter inches: ";
            cin >> inches;
            if (feet < 0 || inches < 0){
                throw out_of_range("feet and inches must be greater than 0");
            }
            if (!cin){
                throw inputString;
            }
            // if checks are good, we continue here
            done = true;
            cout << "Your height in inches: " << convertToCM(feet, inches) << endl;
            
        }
        catch(const out_of_range& e){
            cout << "Error: " << e.what() << endl;
        }
        catch(const string& message){
            cout << "Error: " << message << endl;
            cout << "Restoring the input stream" << endl;
            
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    } while (!done);
    
    
    return 0;
}
