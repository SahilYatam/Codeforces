// 791A. Bear and Big Brother
#include <iostream>
using namespace std;


int main(){
    int limakWeight;
    cin >> limakWeight;

    int bobWeight;
    cin >> bobWeight;

    int years = 0;

    while(bobWeight >= limakWeight){
        limakWeight = limakWeight * 3;
        bobWeight = bobWeight * 2;

        years++;
    }

    cout << years << endl;

    return 0;
}
