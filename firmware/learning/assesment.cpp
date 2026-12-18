#include <iostream>
using namespace std;



int main () {

    float distancereadings[5] = {1.2, 2.4, 5.5, 5.9, 0.1};
    std::cout << "Radar Readings";
    float distance;
    for(float distance : distancereadings){
        std::cout << distance << std::endl;
    };

    return 0;
}
