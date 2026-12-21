#include <iostream>

using namespace std;

void printArray(const int* arr, int size);

int main(){

int a[5] = {1, 2, 3, 4, 5};
    printArray(a, sizeof(a)/sizeof(a[0]));
    std::cout << sizeof(a) << '\n';

}

void printArray(const int* arr, int size){
    std::cout << sizeof(arr) << '\n';
    for(int i = 0; i<size; i++){
    std::cout<<*(arr +i)<<' ';
    }
    return;
}