#include <iostream>

//
float distance = 0.0;


//
bool isvalidDistance(float distance, float maxdistance = 10){
if (distance <= maxdistance && distance > 0){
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


