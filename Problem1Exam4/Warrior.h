#ifndef Warrior_h
#define Warrior_h 
#include <iostream> 
#include <vector> 
#include <string>
#include <cstdlib> 
#include <ctime> 
#include "Job.h"

using namespace std; 


class Warrior : public Job{
private: 
	vector <string> weaponChoice; 
public: 

    Warrior();

 
    string weaponSwing(string& weapon);
    string pickWeapon();
    void attack()override;

};
#endif
