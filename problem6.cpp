#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter the size of the rows"<<endl;
    cin>>n;
    int m;
    cout<<"Enter the size of the columns"<<endl;
    cin>>m;
    int matrix[100][100];
    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            cin>>matrix[i][j];
        }
    }
cout<<"\nAverage of each row:" << endl;
    for(int i=0;i<n;i++) {
        double sum = 0.0;
        for(int j=0;j<m;j++) {
            sum += matrix[i][j];
        }
        double avg = sum/m;
        cout<<"Row "<<i+1<<" average= "<<avg<<endl;
    }
    return 0;

}