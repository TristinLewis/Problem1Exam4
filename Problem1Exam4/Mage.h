#ifndef Mage_h 
#define Mage_h 
#include "Job.h"
#include <iostream> 
#include <cstdlib> 
#include <ctime>
#include <vector> 


using namespace std; 


class Mage : public Job{
private: 

    vector <string> spellBook; 


public:
    Mage(); 

    //changed cast spell to string instead of void, so i could return the string. 
    string castSpell(string& spell); 
    string pickSpell(); 
    void attack() override; 


};
#endif
