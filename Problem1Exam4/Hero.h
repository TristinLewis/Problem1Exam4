#ifndef Hero_h 
#define Hero_h 
#include <iostream> 
#include "Job.h"

using namespace std;

class Hero{
private: 
    string name; 
    Job* job; 

public: 
    Hero();
    Hero(string& name, Job* job); 

    void setName(string& name); 
    void setJob(Job* job); 

    string getName() const; 
    Job* getJob(Job* job); 

    void act()const; 





};
#endif

