#include <iostream>
using namespace std;
void findLargest(const int a[][100], int m, int n, int& maxValue, int& row, int& col) {
    maxValue= a[0][0];
    row=0;
    col=0;
    for (int i=0; i<m; i++) {
        for (int j=0; j<n; j++) {
            if (a[i][j]>maxValue) {
               maxValue=a[i][j];
                row=i;
                col=j;
            }
        }
    }
}
int main() {
    int a[10][100];
    int m,n;
    cin>>m>>n;
    for (int i=0; i<m; i++) {
        for (int j=0; j<n; j++) {
            cin>>a[i][j];
        }
    }
    int value, row, col;
    findLargest(a,m,n,value,row,col);
    cout<< value<<" "<< row<<" "<< col<< endl;
}