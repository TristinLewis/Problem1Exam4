#ifndef Job_h 
#define Job_h 
#include <iostream> 
#include <string> 

using namespace std; 


class Job{
private: 
	string name; 
public: 
	
	Job(); 
	Job(const string& name); 
	

	virtual void attack() = 0;

	void setName(const string& name); 
	string getName()const; 




};
#endif
