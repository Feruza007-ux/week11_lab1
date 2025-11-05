#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout<<"Enter the num of elements: ";
    cin>>n;
    vector <int> nums(n);
    cout<<"Enter " << n << " elements: ";
    for(int i=0;i<n;i++) {
        cin>>nums[i];
    }
    vector<int> result;
    for(int i=0;i<n-1;i++) {
        if (nums[i]<nums[i-1] && nums[i]<nums[i+1]) {
            result.push_back(nums[i]);
        }
    }
    cout << " " ;
    if (result.empty()) {
        cout<<"None";
    }
    else {
        for (int val : result) {
            cout << val << " ";
        }
    }
    cout<<endl;
    return 0;
}