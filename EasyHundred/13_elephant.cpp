// 617A. Elephant
#include <iostream>
#include <algorithm>

using namespace std;

int main(){
    int destination;
    cin >> destination;

    int fullSteps = destination / 5;
    int remainingDistance = destination % 5;

    if(remainingDistance > 0){
        fullSteps = fullSteps + 1;
    }

    cout << fullSteps << endl;

    return 0;
}