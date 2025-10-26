#include <iostream>
using namespace std;

    //link to card nubmers: https://www.scribd.com/document/816165094/Test-Credit-Card-Account-Numbers

    /*
    6011 0009 9013 9424
    1 2 2  0 0  1 8 2  1 8 4
    sum = 29
     0 1  0 9  0 3  4 4
    sum = 21
    sum = 29 + 21 = 50
    If its divisible by 10, # is a valid
    50 % 10 = valid
    */

int getDigit(const int numbers);
int sumOddDigits(const string cardNumber);
int sumEvenDigits(const string cardNumber);

int main(){

    string cardNumber;
    int result = 0;

    cout << "Enter a credit card number #: ";
    cin >> cardNumber;

    result = sumEvenDigits(cardNumber) + sumOddDigits(cardNumber);

    if(result % 10 == 0){
        cout << cardNumber << " is valid!";
    }
    else{
        cout << cardNumber << " is not valid!";
    }

    cout << "\nPress Enter to exit...";
    cin.ignore(); 
    cin.get();    
    
    return 0;
}

int getDigit(const int numbers){
    return numbers % 10 + (numbers/ 10 % 10);
}
int sumOddDigits(const string cardNumber){

    int sum = 0;

    for(int i= cardNumber.size() -1; i >= 0; i-=2){
        sum += cardNumber[i] - '0';
    }
    return sum;
}
int sumEvenDigits(const string cardNumber){
    
    int sum = 0;

    for(int i= cardNumber.size() -2; i >= 0; i-=2){
        sum += getDigit((cardNumber[i] - '0')*2);
    }
    return sum;
}