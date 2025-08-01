#include "Hero.h"



Hero::Hero() : name(" "), job(nullptr) {

}
Hero::Hero(string& name, Job* job) :name(name), job(job) {
  
}

void Hero::setName(string& name) {
    this->name = name; 
}
void Hero::setJob(Job* job) {
    this->job = job; 
}

string Hero::getName() const {
    return name;
}
Job* Hero::getJob(Job* job) {
    return job; 
}

void Hero::act()const {
    cout << name << " "; 
    job->attack(); 

}
