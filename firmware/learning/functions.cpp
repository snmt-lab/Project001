#include <iostream>

//
float distance = 0.0;
float maxdistance

//
bool isvalidDistance(float distance, maxdistance){
if (distance <= maxdistance && distance > 0){
    return true;
} 
else {
    return false;
} 
    
}

int main(){
isvalidDistance(distance);
bool valid = isvalidDistance(distance, maxdistance);
std::cout << valid;
return 0;
}


