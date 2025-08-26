#include <cstdlib>
#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <random>

using namespace std;

string subSpace(string str){
    char spaceCharsArr[] = {'%', '#', '%', '(', ':'};
    int min_val = 0;
    int max_val = sizeof(spaceCharsArr) - 1;
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> distrib(min_val, max_val);
    
    for(size_t i = 0; i < str.length(); i++){
        if(str[i] == ' '){

            int random_number = distrib(gen);
            str[i] = spaceCharsArr[random_number];
        }
    }
    return str;
}

vector<char> parseChars(string str) {
    str = subSpace(str);
    vector<char> userInputVect;
    try {
        for(size_t i = 0; i < str.length(); i++){
            userInputVect.push_back(str[i]);    
        }
    } catch (exception& e) {
    
    }
    return userInputVect;
}


int main() {
    
    string rawUserInp;

    cout << "Welcome to Pendulum Encryption" << endl << endl;
    cout << "Input your string:  ";
    getline(cin, rawUserInp);
    
    char alphaArray[26] = {
        'a', 'b', 'c', 'd', 'e', 'f', 
        'g', 'h', 'i', 'j', 'k', 'l', 
        'm', 'n', 'o', 'p', 'q', 'r', 
        's', 't', 'u', 'v', 'w', 'x', 
        'y', 'z'};
    
    int intArray[26] = {
        1, 2, 3, 4, 5, 6, 
        7, 8, 9, 10, 11, 12, 
        13, 14, 15, 16, 17, 18, 
        19, 20, 21, 22, 23, 24, 25, 26};

    map<char, int> alphaNumeric;

    for(size_t i = 0; i < 26; i++){
        alphaNumeric[alphaArray[i]] = intArray[i];
    }

    vector<char> parsedInput = parseChars(rawUserInp);
    vector<int> swingInp;
    
    cout << "this is the parsed input with sub space chars:  " << endl;
    for(size_t i = 0; i < parsedInput.size(); i++){
        cout << parsedInput[i] << endl;
    }

    for(size_t i = 0; i < parsedInput.size(); i++){
        if( parsedInput[i] != '%' && 
            parsedInput[i] != '#' && 
            parsedInput[i] != '%' && 
            parsedInput[i] != '(' && 
            parsedInput[i] != ':' ) {
                
                char a = tolower(parsedInput[i]);
                int normalValue = alphaNumeric[a];

                if((i + 1) % 2 == 0){
                    int reversedValue = 27 - normalValue;
                    swingInp.push_back(reversedValue);
                } else {
                    swingInp.push_back(normalValue);
                }
        } else {
            swingInp.push_back(parsedInput[i]);
        }
    }
    
    cout << "This is a check for alphanumeric assingment" << endl;
    
    for (size_t i = 0; i < swingInp.size(); i++){
        cout << swingInp[i] << endl;
    }

    return 0;
}
 
