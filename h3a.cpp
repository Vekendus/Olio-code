#include <iostream>
#include <string>

class Chef {
    private:
        std::string name;
    public:
        Chef(const std::string& chefName) : name(chefName) {
            std::cout << "Chef created: " << name << '\n';
        };

        void makeSalad() {
            std::cout << name << " is making a salad.\n";
        }

        void makeSoup() {
            std::cout << name << " is making soup.\n";
        }

        ~Chef() {
            std::cout << "Chef destroyed: " << name << '\n';
        }
};

class ItalianChef : public Chef {

};

int main() {
    Chef chef("Gordon Ramsay");
    chef.makeSalad();
    chef.makeSoup();
    return 0;
}