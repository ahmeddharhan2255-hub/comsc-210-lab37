// COMSC-210 | Lab 38 | Ahmad Dharhan

#include <iostream>
#include <string>
#include <fstream>
#include <map>
#include <list>
using namespace std;

const int SIZE = 100185;
int get_hash_index(string name);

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
        cout << "1. Print First 100 Entries" << endl;
        cout << "2. Search For A Key" << endl;
        cout << "3. Add A Key" << endl;
        cout << "4. Remove A Key" << endl;
        cout << "5. Modify A Key " << endl;
        cout << "6. Exit" << endl;

        cin >> CHOICE;

        switch (CHOICE){
            case 1: {
                int count = 0;
                for(const auto& hash: hash_table){

                    for(const auto& hash2: hash.second){
                        if(count >= 100){
                            break;
                        }
                        
                    
                        cout << "Key " << hash.first << endl;
                        cout << "Value " << hash2 << endl;

                        count ++;

                    }
                    if (count >= 100){
                        break;
                    }
                }
                break;
            }
            case 2: {
                int key;

                cout << "Enter the key you want to check" << endl;

                cin >> key;

                auto it = hash_table.find(key);
                if(it != hash_table.end()){
                    cout << "Key " << it->first << endl;

                    for(const auto& value: it->second){
                        cout << "Value: " << value << endl;
                    }
                }
                else{
                    cout << "Key couldn't be found" << endl;
                }

                break;

            }

            case 3: {
                string value;

                cout << "Enter The Value You Want To Add " << endl;
                cin >> value;

                int index = get_hash_index(value);

                hash_table[index].push_back(value);

                cout << value << " was added!" << endl;

                break;
            }

            case 4:{
                int key;

                cout << "Enter the Key you want to remove" << endl;
                cin >> key;

                if(hash_table.erase(key) > 0){
                    cout << "The Key " << key << " was erased from the hash table" << endl;
                }
                else{
                    cout << "Invalid Key or Could Not be found " << endl;

                }

                break;
            }

            case 5: {
                int key;
                string new_value;

                cout << "Which key would you like to modify?" << endl;
                cin >> key;
                cout << "What would you like to modify it to? " << endl;
                cin >> new_value;

                auto it = hash_table.find(key);

                if(it != hash_table.end()){

                    it->second.front() = new_value;

                    cout << "Key successfully updated" << endl;
                }
                else{
                    cout << "The key you entered doesn't exist" << endl;
                }

                break;
            }

            case 6:{
                cout << "Exiting" << endl;
                return 0;
            }

            default:
                cout << "Invalid entry! Try again" << endl;
        }
    }
}

int get_hash_index(string name){

    int sum = 0;

    for(char c : name){
        sum += (int) c;
    }
    
    return sum % SIZE;
}