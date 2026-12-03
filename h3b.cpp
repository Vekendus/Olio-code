#include <iostream>
#include <string>



class Animal{
    public:
        virtual void callOut();
};

class Dog : public Animal{
    public:
        void callOut() override;
};

void Animal::callOut(){
    std::cout << "Eläin ääntelee.\n";
}

void Dog::callOut(){
    std::cout << "Koira haukkuu!\n";
}




int main(){
    Animal animal;
    Dog dog;

    animal.callOut();
    dog.callOut();
    
    return 0;
    
}