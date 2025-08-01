#include "Job.h"


Job::Job() : name("") {

}

Job::Job(const string& name) : name(name) {

}


string Job::getName() const {
    return name;
}
void Job::setName(const string& name) {
    this->name = name;
}


