#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long a, b;
    cin >> a >> b;
    vector<int> num1,num2;
    for (int i = 1; i <= a; i++)
    {
        if (a%i== 0)
        {
            num1.push_back(i);
        }
    }
  
    
    for (int i =1; i<=b;i++){
        if(b%i == 0){
            num2.push_back(i);
        }
    }
    int mx=0;
    for(int i=0;i<num1.size();i++ ){
        auto it = find(num2.begin(), num2.end(), num1[i]);
        if(num2.end()!=it) {
            mx = max(mx, num1[i]);
        }
    }

    cout<<mx<<'\n';    
    return 0;
}