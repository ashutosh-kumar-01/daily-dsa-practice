// Find the Second Largest Element in an Array
// Approach: Single pass tracking largest and second largest. Time: O(n), Space: O(1).
#include <bits/stdc++.h>
using namespace std;
int findSecondLargest(const vector<int>& arr){
int largest=INT_MIN,second=INT_MIN;
for(int x:arr){
if(x>largest){second=largest;largest=x;}
else if(x>second&&x<largest){second=x;}
}
return second;
}
int main(){
vector<int> arr={3,5,1,8,2};
cout<<"Second Largest: "<<findSecondLargest(arr)<<"\n";
return 0;
}
