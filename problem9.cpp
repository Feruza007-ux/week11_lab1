#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;
    int numbers[100];

    cout<<"Enter "<<n<< " numbers: ";
    for(int i=0;i<n;i++) {
        cin>>numbers[i];
    }

    int size = n;
    for(int i=0;i<size;i++) {
        if(numbers[i] <= 0) {
            for(int j=i;j<size-1;j++) {
                numbers[j] = numbers[j+1];
            }
            size--;
            i--;
        }
    }
    for(int i=0;i<size-1;i++) {
        for(int j=0;j<size-i-1;j++) {
            if(numbers[j] > numbers[j+1]) {
                int temp = numbers[j];
                numbers[j] = numbers[j+1];
                numbers[j+1] = temp;
            }
        }
    }
    if (size == 0) {
        cout<<"None";
    }
    else {
        for(int i=0;i<size;i++) {
            cout<<numbers[i]<<" ";
        }
    }
    cout<<endl;
    return 0;
}
