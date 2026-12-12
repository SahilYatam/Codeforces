// 236A. Boy or Girl

#include <iostream>
#include <unordered_set>
#include <string>
using namespace std;

int main(){
    string str;
    cin >> str;

    unordered_set<char> strChar;

    for(char ch : str){
        strChar.insert(ch);
    }

    int distinctCount = strChar.size();

    if(distinctCount % 2 == 0){
        cout << "CHAT WITH HER!" << endl;
    } else {
        cout << "IGNORE HIM!" << endl;
    }

    return 0;
}

