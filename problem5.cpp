#include <iostream>
using namespace std;

int main() {
    int n;
    int matrix[100][100];
    cout<<"Enter the size of the matrix: ";
    cin>>n;
    cout<<"Enter the elements of the matrix: ";
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            cin>>matrix[i][j];
        }
    }
    cout<<"Transpose of the matrix is: "<< endl;
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            cout<<matrix[j][i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}