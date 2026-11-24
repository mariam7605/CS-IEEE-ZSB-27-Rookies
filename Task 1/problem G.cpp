#include <iostream>
#include <cstdlib>
using namespace std;
int main()
{
   int H,W;
   cin>>H>>W;
   
   int r[2],c[2];
   int count=0;
   for(int i=0;i<H;i++){
       string S;
       cin>>S;
       for(int j=0;j<W;j++){
           if(S[j]=='o'){
               r[count]=i;
               c[count]=j;
               count++;
           }
       }
       
   }
   
   
     cout << abs(r[0] - r[1]) + abs(c[0] - c[1]) << "\n";
  return 0; 
}