#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int sum_ascii(string name){

    int sum = 0;

    for(char c : name){
        sum += (int) c;
    }
    
    return sum;
}

int main() {

    string names;

    cout << "What strings ascii values would you like to check: " << endl;
    cin >> names;

    cout << sum_ascii(names) << endl;

    ifstream file("data.txt");

    if(!file.is_open()){
        cout << "Error! Error! File could not be opened!" << endl;
        return 1;
    }

    

    return 0;
}

/*
These targets are present in the dataset and can be used for testing:
536B9DFC93AF
1DA9D64D02A0
666D109AA22E
E1D2665B21EA

char a = 'A';
cout << a << endl;
cout << (int) a << endl;
int b = 66;
cout << b << endl;
cout << (char) b << endl;
*/