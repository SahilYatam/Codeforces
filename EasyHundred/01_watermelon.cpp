// 4A / Watermelon

#include <iostream>
using namespace std;

class Solution {
    public:

    bool watermelon(int num){
        // Even
        if(num <= 2){
            return false;
        }
        if(num % 2 == 0){
            return true;
        } 
        else {
            return false; // Odd
        }
    }
};

int main(){
    Solution sol;

    int w;

    cin >> w; // Read input from codeforces

    bool ans = sol.watermelon(w);

    if(ans){
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}
