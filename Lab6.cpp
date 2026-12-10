#include <iostream>
#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include <cctype>
#include <memory>
class Pojazd {
/*protected:
std::string marka;
std::string model;*/
public:
/*Pojazd(const std::string& marka = "Toyota",const std::string& model = "Corrola")
: marka(marka), model(model) {}*/
virtual ~Pojazd() = default;
virtual void przyspiesz() = 0;
virtual void zatrzymaj() = 0;
/*{
std::cout<<"Pojazd hamuje"<<std::endl;
std::cout<<marka<<std::endl<<model<<std::endl;
std::cout<<"Pojazd sie wywroclawil w poznaniu"<<std::endl;   // ???
}*/
};
class Samochod : public Pojazd {
public:
/*Samochod(const std::string& marka = "Toyota", const std::string& model = "Corrola")
: Pojazd(marka, model) {}*/
void przyspiesz() {
std::cout<<"Samochod przyspiesza"<<std::endl;
}
void zatrzymaj() {
std::cout<<"Samochod hamuje"<<std::endl<<"Samochod sie wywroclawil"<<std::endl;
}
};
class Rower : public Pojazd {
public:
/*Rower(const std::string& marka = "Trek", const std::string& model = "Marlin")
: Pojazd(marka, model) {}*/
void przyspiesz() override{
std::cout<<"Rower przypiesza"<<std::endl;
}
void zatrzymaj() {
std::cout<<"Rower hamuje"<<std::endl<<"Rower sie wywroclawil"<<std::endl;
}
};
class Motocykl : public Pojazd {
public:
/*Rower(const std::string& marka = "Trek", const std::string& model = "Marlin")
: Pojazd(marka, model) {}*/
void przyspiesz() override{
std::cout<<"Motocykl przypiesza"<<std::endl;
}
void zatrzymaj() {
std::cout<<"Motocykl hamuje"<<std::endl<<"Motocykl sie wywroclawil"<<std::endl;
}
};
class Skuter : public Pojazd {
public:
/*Rower(const std::string& marka = "Trek", const std::string& model = "Marlin")
: Pojazd(marka, model) {}*/
void przyspiesz() override{
std::cout<<"Skuter przypiesza"<<std::endl;
}
void zatrzymaj() {
std::cout<<"Skuter hamuje"<<std::endl<<"Skuter sie wywroclawil"<<std::endl;
}
};
int main() {
std::vector<std::unique_ptr<Pojazd>> pojazdy;
pojazdy.push_back(std::make_unique<Samochod>());
    pojazdy.push_back(std::make_unique<Rower>());
    pojazdy.push_back(std::make_unique<Motocykl>());
    pojazdy.push_back(std::make_unique<Skuter>());
for (const auto& p : pojazdy) {
p->przyspiesz();
p->zatrzymaj();
}

return 0;
}