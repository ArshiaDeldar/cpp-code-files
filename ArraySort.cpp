#include <iostream>
using namespace std;
int main(){
  int min,items[10],minIndex;
  for(int i=0;i<=9;i++) cin>>items[i];

  for(int j=0;j<=8;j++){
    min=items[j];
    minIndex = j;
    for(int i=j+1;i<=9;i++)
      if(min>items[i])
      {
        min=items[i];
        minIndex=i;
      }
    items[minIndex] = items[j];
    items[j] = min;
  }

  for(int i=0;i<=9;i++) cout<<items[i]<<"\n";

  // Bubble Sort / Descending

  return 0;
}