#include <iostream>
#include <vector>
#include <string>
using namespace std;
class Souris{
private:
    double poids;
    string couleur;
    unsigned int age;
    unsigned int esperance_vie;
    bool clonee;
public:
    Souris(double m,string c,unsigned int A=0,unsigned int E=36):poids(m),couleur(c),age(A),esperance_vie(E),clonee(false){
    cout<<"une nouvelle souris!"<<endl;
    }
Souris(Souris const & autre):poids(autre.poids),couleur(autre.couleur),age(autre.age),esperance_vie(autre.esperance_vie*4/5),clonee(true){
cout<<"Clonage d'une souris"<<endl;
}
~Souris(){cout<<"fin de vie d'une souris"<<endl; }
void afficher(){
    cout<<"une souris"<<couleur;
    if(clonee==true) cout<<"clonee";
    cout<<" de "<<age<<" mois et pesant "<<poids<<" grammes"<<endl;
}
void vieillir(){
age++;
if(clonee && age>esperance_vie/2){
    couleur="verte";
}
}
void evolue()
{
    while(age<esperance_vie) vieillir();

}

};

int main()
{
    Souris S1(50.0,"blanche",2);
    Souris S2(45.0,"grise",5);
    Souris S3(S2);
    S1.afficher();
    S2.afficher();
    S3.afficher();
    S1.evolue();
    S2.evolue();
    S3.evolue();

  return 0;
}
