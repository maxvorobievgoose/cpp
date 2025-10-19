#include <iostream>
#include <cmath>
#include <iomanip>
#include <ctime>
#include <string>
#include <algorithm>



using namespace std;

int main(){
    double x, y, z, e=94.9, d=81.6;
    cout<<"Введите 1 если из рублей в доллары, 2 если из долларов в рубли, 3 если из рублей в евро, 4 если из евро в рубли: ";
    cin>>x;
    if(x==1){
        cin>>z;
        cout<<z/d;
    }
    else if(x==2){
        cin>>z;
        cout<<z*d;
    }
    else if(x==3){
        cin>>z;
        cout<<z/e;
    }
    else if(x==4){
        cin>>z;
        cout<<z*e;
    }
    return 0;
}
