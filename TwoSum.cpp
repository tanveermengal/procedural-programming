#include <iostream>
using namespace std;

int main(){
    int size{}, target{};
  cin>>size;
    int arr[size];
    
    for (int i=0; i<size; i++){
        cin>>arr[i];
    }
    cout<<"Enter the target"<<endl;
    cin>>target;

  for (int i=0; i<size; i++){
    for (int j=i+1; j<size; j++){
      if(arr[i]+arr[j]==target){
        cout<<i<<" "<<j<<endl;
    break;
      }
    }
    }

    return 0;
}