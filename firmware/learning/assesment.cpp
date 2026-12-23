#include <iostream>
using namespace std;



int main () {

      float distancereadings[8] = {1.2, 2.4, 5.7, 5.9, 0.1, 6.9, 7.1, 2.4};
    std::cout << "Radar Readings" << std::endl;
    float distance;
    int totaltargets = 0; 
    float combineddistance = 0;
    float averagedistance = 0;
    float closestdistance =7;
    bool notargets
    
    
    for (float distance : distancereadings){

        if (distance <= 6 && distance > 0){
            totaltargets ++;
             combineddistance += distance;
         
        if(distance < closestdistance){
            closestdistance = distance;

        }     
        if(distance == 0 && combineddistance == 0){
            std::cout <<  "no targets";
            notargets = true;
            
        };



    }
       
           


        }
        // you have to also calculate the average 
        // average is all the total of all the numbers divided by how many numbers there are

    };
    
        

    
    if(distance < closestdistance){
        closestdistance = distance;
    }
    
    
    else{
        
        
    
    averagedistance = combineddistance / totaltargets;
    
    std::cout << "total targets: "  << totaltargets << std::endl;
    std::cout << "combined distance: " << combineddistance << std::endl;
    std::cout << "average distance: " << averagedistance;
};   
    std::cout << "closest distance: " << closestdistance << std::endl;

 



return 0;      
}