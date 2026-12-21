#include <iostream>
using namespace std;

int main(){
    int x = 10;
    int* p = &x;

cout<<x<< ' '<<p<< ' ' <<&p<<'\n';
    *p = 25;

cout<<x<< ' '<<p<< ' ' <<&p<<' '<<&x<<' '<<*p<<'\n';

return 0;
}