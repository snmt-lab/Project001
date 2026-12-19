#include <iostream>

//
float distance = 5.7;


//
bool isvalidDistance(float distance){
if (distance <= 6 && distance > 0){
    return true;
} 
else {
    return false;
} 
    
}

int main(){
isvalidDistance(distance);
bool valid = isvalidDistance(distance);
std::cout << valid;
return 0;
}


