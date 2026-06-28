#include <iostream>
using namespace std;

int main(){
    int arr[3][4];
    int n = 3;
    int m = 4;

    for(int i = 0; i < n; i++){              // This is how you input the 2D array
        for (int j = 0; j < m; j++){
            cin >> arr[i][j];
        }
    }

    for(int i = 0; i < n; i++){             // This is how you output the 2D array
        for (int j = 0; j < m; j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
        
    }

    return 0;
}