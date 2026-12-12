#include<iostream>

using namespace std;

int main(){
    int n;
    cin >> n;

    int a,b,c,d;
    cin >> a >> b >> c >> d;

    if(n>2){
    for(int i=0;i<n-3;i++){
        int x,y;
        cin >> x >> y;
    }
    }

    if(a==c || a==d){
        cout << a;
    }
    else{
        cout << b;
    }

}
