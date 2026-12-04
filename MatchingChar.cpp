#include <iostream>
using namespace std;

int main(){
string s;
cin>>s;
int n=s.length();
bool check=true;
for (int i{}; i<n; i++){

    if(s[i]==s[n-i-1]){
        cout<<i;

         check=false;
        break;
    }

}
if(check){
    cout<<-1;
}
return 0;
}