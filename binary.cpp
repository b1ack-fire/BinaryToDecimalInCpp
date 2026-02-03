#include<bits/stdc++.h>
using namespace std;

int decToBinary (int decNum)
int ans=0 , pow =1;

while (decNum > 0)
{

int rem = decNum % 2; //for remender part
decNum = decNum / 2; //for decimal part 

ans=ans+ (rem*pow);
pow=pow*10;

return ans;//binary form
}

int main(){
int x;
cout << "Give me a intiger number :" << endl;
cin >> x >> endl;

cout<< decToBinary(decNum) << endl;
return 0;
}
