#include <iostream>
#include <string>
#include <fstream>
#include <map>
#include <list>
using namespace std;

const int SIZE = 100185;

int get_hash_index(string name){

    int sum = 0;

    for(char c : name){
        sum += (int) c;
    }
    
    return sum % SIZE;
}

int main() {

    map <int,list<string>> hash_table;

    ifstream file("data.txt");

    if(!file.is_open()){
        cout << "Error! Error! File could not be opened!" << endl;
        return 1;
    }

    string data;
    while(getline(file,data)){
        int index = get_hash_index(data);

        hash_table[index].push_back(data);

    }

    for(const auto& hash: hash_table){
        cout << hash.first << " ";
        cout << hash.second << endl; 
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