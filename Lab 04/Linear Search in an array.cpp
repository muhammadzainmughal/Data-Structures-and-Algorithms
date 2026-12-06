//       Semester 03   DSA Lab 04
//      Linear Search in an array

#include<iostream>
using namespace std;
int main()
{
    int arr[10]={10,20,30,40,50};
    int n = 5;

    // pahley ma old data display karta hu
    cout<<"Array elements: ";
    for(int i = 0; i < n; i++) {
    cout<<arr[i] << " ";
    }

    // is ky baad ma searching ky lea likh rha
    int search;
    int found = 0;
    cout<<"\nEnter value to search: ";
    cin>>search;
    
    // then i find value
    for(int i = 0; i < n; i++) {
    if(arr[i] == search) {
    cout<<"\nValue found at index: "<<i;
    found = 1;
    break;
        }
    }

    // agar value na mily
    if(found == 0) {
    cout<<"\nValue not found!";
    }

    return 0;
}
