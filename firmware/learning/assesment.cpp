#include <iostream>
using namespace std;



int main () {

    
    float distancereadings[8] = {1.2, 2.4, 5.7, 5.9, 0.1, 6.9, 7.1, 2.4};
    std::cout << "Radar Readings" << std::endl;
    float distance;
    int totaltargets = 0; 
    float combineddistance = 0;
    float averagedistance = 0;
    
    for(float distance : distancereadings){
         
        if (distance <= 6 && distance > 0){
            totaltargets ++;
            std::cout << distance << std::endl;
            combineddistance += distance;
        }
        // you have to also calculate the average 
        // average is all the total of all the numbers divided by how many numbers there are

    };
    if (totaltargets <= 0 && combineddistance == 0){
        
        std::cout << "No targets found";
    }
    else{
        
        
    
    averagedistance = combineddistance / totaltargets;
    
    std::cout << "total targets: "  << totaltargets << std::endl;
    std::cout << "combined distance: " << combineddistance << std::endl;
    std::cout << "average distance: " << averagedistance;
};   
    return 0;   




    
}