// A. Team

#include <iostream>
using namespace std;

bool team(int p, int v, int t){
    int sum = p + v + t;

    if(sum >= 2){
        return true;
    }

    return false;
}

int main(){
    int n;
    cin >> n;

    int solveProblem = 0;

    for(int i = 0; i < n; i++){
        int p, v, t;
        cin >> p >> v >> t;

        if(team(p, v, t)){
            solveProblem++;
        }
    }

    cout << solveProblem << endl;

    return 0;
}