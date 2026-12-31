// Remove Duplicates from a Sorted Array
// Approach: two pointers. Keep unique elements at the front;
// whenever a new value appears, place it after the last unique one.
#include <bits/stdc++.h>
using namespace std;
int removeDuplicates(vector<int>& a){
 if(a.empty()) return 0;
 int j=0;
 for(int i=1;i<(int)a.size();i++)
  if(a[i]!=a[j]) a[++j]=a[i];
 return j+1;
}
int main(){
 vector<int> a={1,1,2,2,3,4,4,5};
 int k=removeDuplicates(a);
 for(int i=0;i<k;i++) cout<<a[i]<<(i+1<k?" ":"\n");
 return 0;
}
