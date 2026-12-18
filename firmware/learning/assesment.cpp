#include <iostream>
using namespace std;



int main () {

    float distancereadings[8] = {1.2, 2.4, 5.5, 5.9, 0.1, 6.9, 7.1, 2.4};
    std::cout << "Radar Readings" << std::endl;
    float distance;
    int totaltargets = 0; 
    float combineddistance;
    float finalcombineddistance;
    
    for(float distance : distancereadings){
        if (distance <= 6 && distance > 0){
            totaltargets ++;
            std::cout << distance << std::endl;
            combineddistance + distance = finalcombineddistance;
        }

    };
    std::cout << "total targets: "  << totaltargets << std::endl;
    std::cout << "combined distance: " << combineddistance;
    return 0;
}
