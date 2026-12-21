#include <iostream>
#include <vector>

int countGreater(const std::vector<int>& v, int threshold){
int count = 0;
for(int i : v){
    if(i> threshold){
        count++;
    }
}
return count;
}

int main(){
std::vector<int> a{3, 7, 9, 4};
std::vector<int> empty;
std::cout << countGreater(a, 5) << " " << countGreater(empty, 5) << std::endl;
}