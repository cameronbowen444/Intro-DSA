
#include <iostream>
#include <sstream>
#include <iomanip>
using namespace std;

class InvalidHours {
private:
    string hour;
public:
    InvalidHours(){
        hour = "Not In Range!";
    }
    string what(){
        return hour;
    }
};
class InvalidMinutes {
private:
    string minutes;
public:
    InvalidMinutes(){
        minutes = "Not In Range!";
    }
    string what(){
        return minutes;
    }
};
class InvalidSeconds {
private:
    string seconds;
public:
    InvalidSeconds(){
        seconds = "Not In Range!";
    }
    string what(){
        return seconds;
    }
};

string convertTo24(int hr, int min, int sec, char p){
    if (p == 'A' && hr == 12) {
        hr = 0;
    } else if (p == 'P' && hr != 12) {
        hr += 12;
    }
    stringstream ss;
    ss << setfill('0') << setw(2) << hr << ":"
       << setfill('0') << setw(2) << min << ":"
       << setfill('0') << setw(2) << sec;

    return ss.str(); // Return formatted string
}

int main() {
    int hr, min, sec;
    char period;
    bool done = false;
    string inputString = "Cin is in fail state!";
    
    cout << "Enter 12 hour notation to recieve 24 hour notation." << endl;
    
    do {
        try {
            cout << "Enter the hours: ";
            cin >> hr;
            if (!cin){
                throw runtime_error(inputString);
            }
            if ((hr <= 0) || (hr > 12)){
                throw InvalidHours();
            }
            
            cout << "Enter the minutes: ";
            cin >> min;
            if (!cin){
                throw runtime_error(inputString);
            }
            if ((hr <= 0) || (hr >= 60)) {
                throw InvalidMinutes();
            }
            
            
            cout << "Enter the seconds: ";
            cin >> sec;
            if (!cin){
                throw runtime_error(inputString);
            }
            if ((hr <= 0) || (hr >= 60)) {
                throw InvalidSeconds();
            }
            
            cout << "Enter A for AM or or P for PM: ";
            cin >> period;
            if (period == 'A' || period == 'a'){
                period = 'A';
            } else if (period == 'P' || period == 'p'){
                period = 'P';
            } else {
                throw runtime_error("Values Not Correct for Period");
            }
            
            
            done = true;
            cout << "Your Time in 24 hour notation: " << convertTo24(hr, min, sec, period) << endl;
        }
        catch(const runtime_error& e){
            cout << "ERROR: " << e.what() << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        catch(InvalidHours &e){
            cout << "Error: " << e.what() << endl;
        }
        catch(InvalidMinutes& e){
            cout << "Error: " << e.what() << endl;
        }
        catch(InvalidSeconds& e){
            cout << "Error: " << e.what() << endl;
        }
    } while (!done);
    
    
    return 0;
}
