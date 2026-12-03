#include <iostream>
#include <string>

class Chef {
    protected:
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
public:
    ItalianChef(const std::string& chefName)
        : Chef(chefName)
         {
            std::cout << "ItalianChef created: " << name << '\n';
         }
    ~ItalianChef() {
        std::cout << "ItalianChef destroyed: " << name << '\n';
    }
    std::string getName(){
        std::cout <<"ItalianChef getName called\n";
        return name;
    }
    void makePasta() {
        std::cout << name << " is making pasta.\n";
    }
};

int main() {
    ItalianChef italianChef("Anthony Bourdain");

    italianChef.makeSalad();
    italianChef.makeSoup();
    italianChef.makePasta();
    std::cout << italianChef.getName() << '\n';
    return 0;
}