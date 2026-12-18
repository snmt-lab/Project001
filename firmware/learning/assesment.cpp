#include <iostream>
using namespace std;



int main () {

    float distancereadings[8] = {1.2, 2.4, 5.5, 5.9, 0.1, 6.9, 7.1, 2.4};
    std::cout << "Radar Readings";
    float distance; 
    for(float distance : distancereadings){
        if (distance < 6 && distance > 0)
        std::cout << distance << std::endl;
    };

    return 0;
}
