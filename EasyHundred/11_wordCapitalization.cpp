// 281A. Word Capitalization

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main(){
    string str;
    cin >> str;

    char ch = toupper(str[0]);

    str[0] = ch;

    cout << str << endl;

    return 0;
}
