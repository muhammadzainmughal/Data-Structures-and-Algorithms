//       Semester 03       DSA Lab 03
//      Deletion in an array by value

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
    int search;
    int pos = -1;

    cout<<"\nEnter value to delete: ";
    cin>>search;
    // then i find value
    for(int i = 0; i < n; i++) {
    if(arr[i] == search) {
    pos = i;
    break;
        }
    }

    // Delete value
    if(pos != -1) {
    for(int i = pos; i < n-1; i++) {
    arr[i] = arr[i + 1];
        }
    n--;

    // phir ma ny new array ko display kea
    cout<<"\nNew array: ";
    for(int i = 0; i < n; i++) {
    cout<<arr[i] << " ";
        }
    }
    else {
    cout<<endl;
    cout<<"Value not found!";
    cout<<endl;
    }

    return 0;
}
