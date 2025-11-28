#include <iostream>
#include <cctype>
using namespace std;
//menu function by Amir
void menu() {
    for (int i = 0; i < 5; i++) {
        cout << endl;
    }
    cout << "\t***Student Marks Management***\n\n\n";
    cout << "\t--------------------------\n\n";
    cout << ">> Please choose a task :\n";
    cout << "\tc - Calculate total marks\n";
    cout << "\ta - Calculate average\n";
    cout << "\th - Find highest mark\n";
    cout << "\tl - Find lowest mark\n";
    cout << "\te - Exit program\n\n";
    for (int i = 0; i < 5; i++) {
        cout << endl;
    }
    cout << "\t>> ";
}
//average function made by Muhammed
double avg(double marks[100],double times) {
    double sum = 0;
    for (int i = 0; i < times;i++) {
        sum += marks[i];
    }
    return sum / times;
}
//total function made by Muhammed
double sum(double marks[100], double times) {
    double total = 0;
    for (int i = 0; i < times; i++) {
        total += marks[i];
    }
    return total;
}
//find lowest function made by Rayyan
double low(double marks[100], double times) {
    double low = marks[0];
    for (int i = 0; i < times; i++) {
        if (marks[i] < low) {
            low = marks[i];
        }
    }
    return low;
}
//find highest function made by Rayyan
double high(double marks[100], double times) {
    double high = marks[0];
    for (int i = 0; i < times; i++) {
        if (marks[i] > high) {
            high = marks[i];
        }
    }
    return high;
}

string name;
int main(){
    int times;
    double marks[100];
    char ch,ch_out;
    //opening menu made by Hadi
    cout << "\t***Student Marks Management***\n";
    cout << "\t----------------------------------------------------\n\n";
    cout << ">> Please enter you name: ";
    cin >> name;
    do {
        cout << "\n>> Please enter how many quizes have you taken: ";
        cin >> times;
        if (times <= 0) {
            cout << "\n>> Invalid input please enter correct input\n\n";
        }
    } while (times <=0);
    //input of marks made by Omar
    for (int i = 0; i < times;i++) {
        cout << "\n>> Please enter quiz " << i + 1 << " marks: ";
        cin >> marks[i];
    }
    //menu function loop by Amir and choice selection using switch made by Omar
    do {
        menu();
        cin >> ch;
        ch_out = tolower(ch);
        switch (ch_out) {
        case 'c': {
            cout<<"\nThe total of all marks is: " << sum(marks,times)<<endl<<"Name: "<<name<<endl;
            break;
        }
        case 'a': {
            cout << "\nThe average of all marks is: " << avg(marks, times) << endl << "Name: " << name << endl;
            break;
        }
        case 'h': {
            cout << "\nThe highest mark is: " << high(marks, times) << endl << "Name: " << name << endl;
            break;
        }
        case 'l': {
            cout << "\nThe lowest mark is: " << low(marks, times) << endl << "Name: " << name << endl;
            break;
        }
        case 'e': {
            cout << "\nEnding program, good bye\n";
            break;
        }
        default: {
            cout<<"\nInvalid input\n";
            break;
        }
        }
    } while (ch_out != 'e');
    return 0;
}

//compiled and debugged by Hadi
