#include <iostream>
using namespace std;

int main (){
    int arr[5]= {4,8,15,16,23};
    int sum = 0;

    for(int num : arr){
    sum+= num;
    }
    cout<<"Total Sum: "<<sum<<endl;
    
    return 0;
}