#include <iostream>

//


//
bool isvalidDistance(float distance, float maxdistance){
if (distance <= maxdistance && distance > 0){
    return true;
} 
else {
    return false;
} 
    
}

int main(){
float distance = 0.0;
float maxdistance = 10;

    bool valid = isvalidDistance(distance, maxdistance);
std::cout << valid;
return 0;
}


