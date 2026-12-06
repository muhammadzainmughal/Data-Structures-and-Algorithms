//       Semester 03         DSA Lab 03
//      Deletion in an array by address

#include<iostream>
using namespace std;
int main()
{
    int arr[10]={10,20,30,40};
    int n = 4;

    // pahley ma old data display karta hu
    cout<<"Old array ";
    for (int i = 0; i < n; i++) {
    cout<<arr[i] << " ";
    }

    // is ky baad ma deletion ky lea likh rha
    int pos;
    cout<<"\nEnter position to delete: ";
    cin>>pos;

    // checking position
    if(pos >= 0 && pos < n) {
    for (int i = pos; i < n-1; i++) {
    arr[i] = arr[i + 1];
        }
    n--;

    // ab ma ny new display karni hy
    cout<<"\nNew Array we get : ";

    for (int i = 0; i<n; i++) {
    cout<< arr[i] << " ";
    }
    }
    else {
    cout<<"\nInvalid position!";
    }

    return 0;
}
