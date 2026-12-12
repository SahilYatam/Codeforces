// 158A. Next Round

#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;

    int k;
    cin >> k;

    int nxtRoundAdvanced = 0;

    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    for(int i = 0; i < arr.size(); i++){
        if(arr[i] >= arr[k-1] && arr[i] > 0){
            nxtRoundAdvanced++;
        }
    }

    cout << nxtRoundAdvanced << endl;

    return 0;
}


