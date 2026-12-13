#include <iostream>
#include <string>

#define X 10
#define Y 10
using namespace std;

//La classe Robot
class Robot {
private:
    string nom,couleur;
    int position_X,position_Y;
    int energie;
private:
    void validerEnergie() {
        if (energie < 0)   energie = 0;
        if (energie > 100) energie = 100;
    }
public:
    Robot(string nom,string couleur,int position_X,int position_Y,int energie):nom(nom),couleur(couleur),position_X(position_X),position_Y(position_Y),energie(energie)
    {validerEnergie();}

    void parler() {
        if (energie <= 0) {
            cout<<"Batterie vide, je ne peux plus parler"<<endl;
        }
        else {
            cout<<"JE ME PRESENTE A VOUS"<<endl;
            cout<<"Je suis le robot "<<nom<<endl;
            cout<<"J'ai la couleur "<<couleur<<endl;
            cout<<"Ma position actuelle est "<<position_X<<" "<<position_Y<<endl;
            cout<<"Mon energie actuel est "<<energie <<"%"<<endl;
        }
    }
    void avancer() {
        cout << "MISSION AVANCER" << endl;
        while ((energie > 0) && (position_X != X || position_Y != Y)) {
            if (position_X < X) {
                position_X++;
            }
            else if (position_X > X) {
                position_X--;
            }
            else if (position_Y < Y) {
                position_Y++;
            }
            else {
                position_Y--;
            }
            energie -= 1;
            validerEnergie();
            cout << "Position : (" << position_X << ", " << position_Y << ")  Energie : " << energie << "%" << endl;
        }
        if (position_X == X && position_Y == Y) {
            cout << "Destination atteinte !" << endl;
        }
        else {
            cout << "Batterie vide avant l'arrivee." << endl;
        }
    }
    void reculer() {
        cout << "MISSION RECULER" << endl;
        while ((energie > 0) && (position_X != 0 || position_Y != 0)) {
            if (position_X > 0) {
                position_X--;
            }
            else if (position_X < 0) {
                position_X++;
            }
            else if (position_Y > 0) {
                position_Y--;
            }
            else {
                position_Y++;
            }
            energie -= 1;
            validerEnergie();
            cout << "Position : (" << position_X << ", " << position_Y << ")  Energie : " << energie << "%" << endl;
        }
        if (position_X == 0 && position_Y == 0) {
            cout << "Retour au point de depart !" << endl;
        }
        else {
            cout << "Batterie vide avant le retour." << endl;
        }
    }

    void recharger() {
        if (energie == 100) {
            cout << nom << " : batterie deja pleine, recharge impossible." << endl;
        }
        else {
            while (energie < 100) {
                energie += 10;
                validerEnergie();
                cout << "Recharge... " << energie << "%" << endl;
            }
            cout << nom << " : batterie chargee, energie " << energie << "%" << endl;
        }
    }
};

int main()
{
    // Robot 1 : cas normal
    Robot robot1("Atlas", "Bleu", 2, 3, 80);
    robot1.parler();
    robot1.avancer();
    robot1.reculer();
    robot1.recharger();

    // Robot 2 : energie trop faible, il s'arrete en chemin
    Robot robot2("Nova", "Vert", 10, -5, 5);
    robot2.parler();
    robot2.avancer();
    robot2.recharger();
    robot2.avancer();

    // Robot 3 : energie invalide (150), ramenee a 100
    Robot robot3("Titan", "Jaune", 0, 0, 150);
    robot3.parler();
    robot3.recharger();
    robot3.avancer();
    robot3.reculer();
    return 0;
}


















