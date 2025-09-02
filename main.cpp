#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

class AdventureGame {
    
private:
  int playerHealth;
  int playerStrength;
  int playerAgility;
  int playerLevel;
    
public:
  AdventureGame() {
    playerHealth=100;
    playerStrength=10;
    playerAgility=10;
    playerLevel=1;
   }
    void startGame() {
        cout<< "Welcome to the Fantasy Adventure Game!"<< endl;
    }
    void ExploreLocation(){
        int randomEvent=rand() % 3 + 1;
        
        switch(randomEvent) {
            case 1:
             EncounterEnemy();
            break;
            case 2:
             FindTreasure();
            break;
            case 3:
             RestandHeal();
            break;
        }
    }

void EncounterEnemy(){
    int enemyStrength=rand()%20+1;
    cout<<"You encounter a fearsome enemy!"<<endl;
    cout<<"Ready for battle!"<<endl;
    if(playerStrength>enemyStrength){
        cout<<"You destroy the enemy and gained point!"<<endl;
        playerLevel++;
    }
    else {
        cout<<"The enemy owerwhelms you."<<endl;
        playerHealth-=(enemyStrength - playerStrength);
        
    }
}
void FindTreasure(){
    int treasureAmount= rand() % 100 + 1;
    cout<<"You stumbel upon a hidden treasure!"<<endl;
    cout<<"You found"<<treasureAmount<<"gold coins."<<endl;
}
void RestandHeal(){
    int healAmount = rand() % 30 + 10;
    cout<<"You rest and heal your wounds."<<endl;
    playerHealth+=healAmount;
    
    if(playerHealth>100){
       playerHealth=100;
    }
}
void displayStatus(){
    cout<<"PlayerStatus:"<<endl;
    cout<<"Level:"<<playerLevel<<endl;
    cout<<"Health:"<<playerHealth<<endl;
    cout<<"Strength:"<<playerStrength<<endl;
    cout<<"Agility:"<<playerAgility<<endl;
   }
};
int main(){
    srand(time(nullptr));
    AdventureGame game;
    game.startGame();
    for(int i=0;i<5;i++){
        cout<<"\n Exploring Location "<< i + 1<<endl;
        game.ExploreLocation();
        game.displayStatus();
    }
    return 0;
}

