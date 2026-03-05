#include<iostream>
using namespace std;

int main(){
    int arr[] = {1,2,3,4,5,6,2};
    int num = arr[0];
    for(int i=1; i<= sizeof(arr)/sizeof(int); i++)
    {
        num = num ^ arr[i];
    }
    cout<<num;

    return 0;
}