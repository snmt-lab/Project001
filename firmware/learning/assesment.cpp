#include <iostream>
using namespace std;



int main () {

    
    float distancereadings[8] = {1.2, 2.4, 5.5, 5.9, 0.1, 6.9, 7.1, 2.4};
    std::cout << "Radar Readings" << std::endl;
    float distance;
    int totaltargets = 0; 
    float combineddistance = 0;
    int totaltargetavg = 0;
    
    for(float distance : distancereadings){
         totaltargetavg++;

        if (distance <= 6 && distance > 0){
            totaltargets ++;
            std::cout << distance << std::endl;
            combineddistance += distance;
        }
        // you have to also calculate the average 
        // average is all the total of all the numbers divided by how many numbers there are

    };
    float averagedistance = combineddistance / totaltargetavg;
    
    std::cout << "total targets: "  << totaltargets << std::endl;
    std::cout << "combined distance: " << combineddistance;
        
    return 0;
}
