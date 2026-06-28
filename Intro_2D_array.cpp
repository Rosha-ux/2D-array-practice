#include <iostream>
using namespace std;

int main(){
    int student[3][3] = {{100, 100, 100},          // This is how you create 2D arrays.
                        {75, 55, 99},
                        {99, 87, 77}};

    cout << student[1][2] << endl;                // This is how you get the desired array element.

    return 0;
}