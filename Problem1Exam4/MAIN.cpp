#include <iostream> 
#include "Mage.h"
#include "Warrior.h"
#include "Hero.h"


int main() {
    Mage mj; 
    Warrior wj; 

    Hero heroNum1("Hercules", &wj); 
    Hero heroNum2("Lux", &mj); 

    cout << endl << endl; 

    heroNum1.act(); 
    heroNum2.act(); 
}
//this isnt right, gonna move on I am taking too much time, but this is close. 