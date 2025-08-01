#include "Warrior.h"




Warrior::Warrior() : Job("Warrior") {
   weaponChoice = { "Battle Axe, Katana, Sword, Gun" };


    srand(static_cast<unsigned>(time(0)));
}

string Warrior::weaponSwing(string& weapon) {
    return " swings his " + weapon + " at the ugly goblins.";
}
string Warrior::pickWeapon() {
    int i;
    i = rand() % weaponChoice.size();
    return weaponChoice[i];
}
void Warrior::attack() {
    string weapon = pickWeapon();
    cout << "The Warrior ";
    weaponSwing(weapon);
}


