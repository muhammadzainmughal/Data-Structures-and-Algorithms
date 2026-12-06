//       Semester 03         DSA Lab 02
//      Insertion in an array by address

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

    // is ky baad ma insertion ky lea likh rha

    int pos;
    int value;
    
    cout<<"\nEnter position: ";
    cin>>pos;
    cout<<"Enter value to insert: ";
    cin>>value;

    // checking position
    if(pos >= 0 && pos <= n) {

    for (int i = n; i > pos; i--) {
    arr[i] = arr[i - 1];
     }

    arr[pos] = value;
    n++;

    // ab ma ny new display karni hy
    cout<<"\nNew Array i make : ";
    for (int i = 0; i<n; i++) {
    cout<< arr[i] << " ";
     }
    }
    else {
    cout<<"\nInvalid position!";
    }

    return 0;
}
