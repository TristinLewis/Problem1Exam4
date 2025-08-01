#include "Mage.h"
Mage::Mage() : Job("Mage") {
    spellBook = { "FireBall, Ice crystal, Light cannon, Summon Skeletons" }; 


    srand(static_cast<unsigned>(time(0)));
}

string Mage::castSpell(string& spell) {
    return " casts a " + spell + " at the ugly goblins."; 
}
string Mage::pickSpell() {
    int i; 
    i = rand() % spellBook.size(); 
    return spellBook[i]; 
}
void Mage::attack(){
    string spell = pickSpell(); 
   cout << ", The Mage, "; 
    castSpell(spell);

}

