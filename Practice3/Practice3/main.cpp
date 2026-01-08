
#include <iostream>
using namespace std;


//CONVERT NUMBERS IN WORD FORM


class Numbers {
private:
    int number;
    
    // delcare static members first then initialize outside
    static string lessThan20[20];
    static string tens[8];
    static string hundred;
    static string thousand;
public:
    Numbers(){
        number = 0;
    }
    Numbers(int num){
        number = num;
    }
    int getNum(){
        return number;
    }
    void setNum(int num){
        number = num;
    }
    void print(){
        if (number < 0 || number > 9999 ) {
            cout << "Number is not in range!" << endl;
        } else {
            if (number >= 1000){
                cout << lessThan20[number / 1000] << " " << thousand << " ";
                number %= 1000;
            }
            if (number >= 100){
                cout << lessThan20[number / 100] << " " << hundred << " ";
                number %= 100;
            }
            if (number >= 20 && (number / 10) != 1){
                cout << tens[(number / 10) - 2] << " ";
                number %= 10;
            }
            if (number > 0 && number <= 19){
                cout << lessThan20[number] << endl;
            }
            if (number == 0){
                cout << endl;
            }
        }
    }
};

string Numbers::lessThan20[20] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine", "ten", "eleven", "twelve", "thirteen", "fourteen", "fithteen", "sixteen", "seventeen", "eightteen", "nineteen"};
string Numbers::tens[8] = {"twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};
string Numbers::hundred = "hundred";
string Numbers::thousand = "thousand";


int main() {
    Numbers num;
    int value;
    cout << "Enter a number between 0 and 9999: ";
    cin >> value;
    num.setNum(value);
    num.print();
    
    return 0;
}
