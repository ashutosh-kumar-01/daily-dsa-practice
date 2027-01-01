// Move all zeroes to the end while keeping the order of non-zero elements.
// Approach: place non-zero values first with a write index, then fill the rest with zeroes.
#include <bits/stdc++.h>
using namespace std;
void moveZeroes(vector<int>& a){
 int j=0;
 for(int x:a) if(x!=0) a[j++]=x;
 while(j<(int)a.size()) a[j++]=0;
}
int main(){
 vector<int> a={0,1,0,3,12};
 moveZeroes(a);
 for(int x:a) cout<<x<<' ';
 cout<<'\n';
 return 0;
}
