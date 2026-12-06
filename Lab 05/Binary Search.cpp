//       Semester 03         
//      DSA Lab 05  Binary Search in an array

#include<iostream>
using namespace std;
int main()
{
    int arr[10]={10,20,30,40,50,60,70};
    int n = 7;

    // pahley ma old data display karta hu
    cout<<"Array elements: ";
    for(int i = 0; i < n; i++) {
    cout<<arr[i] << " ";
    }

    // is ky baad ma searching ky lea likh rha
    int search;
    int low = 0;
    int high = n - 1;
    int mid;
    int found = 0;
    cout<<"\nEnter value to search: ";
    cin>>search;

    // then i find value
    while(low <= high) {
    mid = (low + high) / 2;

    if(arr[mid] == search) {
    cout<<"\nValue found at index: "<<mid;
    found = 1;
    break;
     }

    else if(search > arr[mid]) {
    low = mid + 1;
    }

    else {
    high = mid - 1;
     }
    }

    // agar value na mily
    if(found == 0) {
    cout<<"\nValue not found!";
    }

    return 0;
}
