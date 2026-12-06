// Semester 03 Data Structures And Algorithms
// DSA Lab 02
// Insertion in an array by value

#include<iostream>
using namespace std;
int main()
{
    int arr[10] = {10,20,30,40};
    int n = 4;

    // sab sy pahley ma ny old display ki
    cout << "Old array: ";

    for(int i = 0; i < n; i++) {
    cout<<arr[i] << " ";
    }

    // phir ma ny insertion ky lea code likha
    int search;
    int value;
    int pos = -1;

    cout<<"\nEnter value to find: ";
    cin>>search;
    cout<<"Enter value to insert: ";
    cin>>value;

    // then i find value
    for(int i = 0; i < n; i++) {
    if(arr[i] == search) {
    pos = i;
    break;
        }
    }

    // Insert new value
    if(pos != -1) {

    for(int i = n; i > pos; i--) {
    arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    n++;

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
