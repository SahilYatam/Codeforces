// 339A. Helpful Maths

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    string nums;
    cin >> nums;

    vector<int> arrNums;

    for(int i = 0; i < nums.length(); i++){
        if(nums[i] != '+'){
            // Gives integer because nums[i] is a character, not an integer
            arrNums.push_back(nums[i] - '0');
        }      
    }

    sort(arrNums.begin(), arrNums.end());

    
    for(int i = 0; i < arrNums.size(); i++){
        if(i > 0){
            cout << '+';
        }

        cout << arrNums[i];
    }

    return 0;
}
