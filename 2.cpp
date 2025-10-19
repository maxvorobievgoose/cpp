#include <iostream>
#include <cmath>
#include <iomanip>
#include <ctime>
#include <string>
#include <algorithm>



using namespace std;

int main(){
    double x, y, z;
    cout<<"Введите 1 если площадь квадрата, введите 2 если прямоугольника, 3 если треугольника: ";
    cin>>x;
    if(x==1){
        cin>>y;
        cout<<y*y;
    }
    else if(x==2){
        cin>>x>>y;
        cout<<x*y;
    }
    else if(x==3){
        cin>>x>>y;
        cout<<0.5*x*y;
    }
    return 0;
}
