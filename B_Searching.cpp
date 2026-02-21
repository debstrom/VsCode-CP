#include<bits/stdc++.h>
using namespace std;
int main() {
    int n,x;
    int position = -1;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) cin>> arr[i];
    cin>> x;
    for(int i=0;i<n;i++)
    if(arr[i] == x){
        position =i;
        break;
    }
    cout<< position <<endl;
    return 0;
}