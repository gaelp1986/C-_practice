#include <iostream>

void printSize(int arr[]){
    std::cout<< sizeof(arr)/ sizeof(arr[0]) << '\n';
    std::cout<< sizeof(arr)<<' '<< sizeof(arr[0])<<'\n';
}
int main(){
    int a[5] = {1, 2, 3, 4, 5};
    std::cout << sizeof(a) / sizeof(a[0]) << '\n';
    printSize(a);
}