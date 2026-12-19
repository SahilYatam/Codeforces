// 546A. Soldier and Bananas

#include<iostream>
#include <algorithm> 
using namespace std;

int main(){
    int k, n, w;
    cin >> k >> n >> w;

    int price = 0;

    for(int i = 1; i <= w; i++){
        price += i * k;
    }

    int need = max(price - n, 0);
    cout << need << endl;

    // if(need > 0){
    //     cout << need << endl;
    // } else {
    //     cout << 0 << endl;
    // }

    return 0;
}

