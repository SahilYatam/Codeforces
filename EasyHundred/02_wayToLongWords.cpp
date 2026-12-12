// A. Way Too Long Words

#include <iostream>
#include <string>
using namespace std;

string wayToLongWords(string word){
    int n = word.length();
    string str = "";

    if(n > 10){
        str += word.at(0);
        str += to_string(n - 2);
        str += word.back();

        return str;
    } 

    return word;
}


int main(){
    int n;
    cin >> n;

    for(int i = 0; i < n; i++){
        string word;
        cin >> word;

        cout << wayToLongWords(word) << endl;
    }

    return 0;
}
