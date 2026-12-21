#include <iostream>

void swapRef(int& a, int& b);
void swapPtr(int* a, int* b);
    int main(){
        int x = 6;
        int y = 10;
    
    std::cout<<x<<' '<<y<<std::endl;
    swapRef(x,y);
    std::cout << x << ' ' << y << std::endl;
    swapPtr(&x,&y);
    std::cout<<x<<' '<<y<<std::endl;
    

    }


void swapRef(int& a, int& b){
    int temp = a;
    a =b;
    b = temp;
}


void swapPtr(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
    return;
}
