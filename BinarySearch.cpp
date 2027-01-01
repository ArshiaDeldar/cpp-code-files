#include <iostream>
using namespace std;
int main(){
  int num, mid, beg, end, found;
  int a[10] = {1,2,3,4,5,6,7,8,9,10};
  cout<<"What number are you looking for?\n";
  cin>>num;
  beg = 0;
  end = 9;
  found = 0;
  do{
    mid = (beg + end) / 2;
    if(a[mid]==num) found=1;
    else if(a[mid]<num) beg = mid+1;
    else end=mid-1;
  }
  while(!found && beg<=end);

  if(found) cout<<num<<" is in entry no. "<<mid<<"\n";
  else cout<<"Not found!\n";

  return 0;
}