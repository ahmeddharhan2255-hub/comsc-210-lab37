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
    int CHOICE = 0;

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
    
    while(CHOICE != 6){
        
    }

    int count = 0;
    for(const auto& hash: hash_table){

        if(count >= 100){
            break;
        }

        cout << hash.first << " ";

        for(const auto& hash2: hash.second){
            cout << hash2 << endl;
        }

        count++;
    }

    return 0;
}