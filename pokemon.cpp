/* Name: Lindsey G. Jordan
Date: 4/20/2026
Section: 0007
Assignment: Problem 2 - Pokemon Battle
Due Date: 4/23/2026
About this project: This program explores dynamic arrays, file processing, and structure-based data management.
This program reads battle data from two input files and uses the information to model how Pokemon attack one another
over a battle session. For each attack, the program determines whether the attacker rating is strong enough to overcome
the target's defense. Pokemon whose hit points fall reach zero or below are marked as fainted. After processing all attacks, 
the program writes all conscous Pokemon to healthy.txt. This program reinforces dynamic memory allocation, file parsing,
structure manipulation, and sorting algorithms. Also this project tests for output matching and testing. 

Assumptions: Assumes correct user formatting in the pokemon.txt and session.txt files that follow the assignment. Also it assumes 
that data in the files follow their specific formatting and data types, like c-strings for the names of moves and Pokemon and intergers
for the number of moves, number of pokemon and number of attacks. This program also assumes no missing fiels or extra whitespace appear
in the input files and attack ratings and move damage values are valid integers.

All work below was performed by Lindsey Jordan*/
#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;
struct Move
{
    char name[50];
    int moveDamage;
};
struct Pokemon
{
    char name[50];
    char type[50];
    int hitPoints, defenceRating;
    bool isAwake;
    char moveName[50];
};
struct Attack//needs to be made to read the battle session from the session.txt file
{
    char attacker[50];
    char moveUsed[50];
    char target[50];
    int attackRating;

};
int main()
{

    ifstream fin1("pokemon.txt");
    ifstream fin2("session.txt");
    int M;
    fin1>>M;
    fin1.ignore(1000, '\n');
    Move* moves = new Move[M];
    for(int i=0; i<M; i++)//read moves
    {
        fin1.getline(moves[i].name,50, '\t');
        fin1>>moves[i].moveDamage;
        fin1.ignore(1000, '\n');
        //fin1>>moves[i].name>>moves[i].moveDamage;
    }

    int N;
    fin1>>N;
    fin1.ignore(1000, '\n');
    Pokemon* pokes = new Pokemon[N];
    //string line;
    //getline(fin1,line);
    for(int i=0; i<N; i++)//read pokemon
    {
        fin1.getline(pokes[i].name, 50, '\t');
        fin1.getline(pokes[i].type, 50, '\t');
        fin1>>pokes[i].hitPoints;
        fin1>>pokes[i].defenceRating;
        fin1>>ws;
        fin1.getline(pokes[i].moveName, 50, '\n');
        //fin1>>pokes[i].name>>pokes[i].type>>pokes[i].hitPoints>>pokes[i].defenceRating>>pokes[i].moveName;
        pokes[i].isAwake = true;
        
    }

    int K;
    fin2>>K;
    Attack* attacks = new Attack[K];
    for(int i=0; i<K; i++)
    {
        fin2>>attacks[i].attacker>>attacks[i].moveUsed>>attacks[i].target>>attacks[i].attackRating;
    }
    fin1.close();
    fin2.close();
    
    for(int i=0; i<K; i++)
    {
        int attackerIndex = -1;
        int targetIndex =-1;

        for(int s=0; s<N; s++)
        {
            if(strcmp(attacks[i].attacker, pokes[s].name)==0)
                attackerIndex =s;
            if(strcmp(attacks[i].target, pokes[s].name)==0)
                targetIndex = s;
        }
    
        bool correctMove=(strcmp(attacks[i].moveUsed,pokes[attackerIndex].moveName)==0);
        bool strongEnough = (attacks[i].attackRating >= pokes[targetIndex].defenceRating);
        if(correctMove && strongEnough)
        {
            int dmg =0;
            for(int m=0; m<M; m++)
            {
                if(strcmp(attacks[i].moveUsed, moves[m].name)==0)
                    dmg=moves[m].moveDamage;
            }

            pokes[targetIndex].hitPoints -=dmg;
            if(pokes[targetIndex].hitPoints <=0)
            {
                pokes[targetIndex].isAwake = false;
                cout<<attacks[i].attacker<<" attacked "<<attacks[i].target<<". It is super effective"<<endl;
            }
        }
    }
    for(int i=1; i<N; i++)
    {
        Pokemon key = pokes[i];
        int j = i-1;
        while(j>=0 && pokes[j].hitPoints <key.hitPoints)
        {
            pokes[j+1] = pokes[j];
            j--;
        }
        pokes[j+1] = key;
    }
    ofstream fout("healthy.txt");
    for(int i=0; i<N; i++)
    {
        if(pokes[i].isAwake)
            fout<<pokes[i].name<<" "<<pokes[i].hitPoints<<endl;
    }
    fout.close();

    

    delete[] moves;
    delete[] pokes;
    delete[] attacks;
    return 0;
}
/*1 - Reading Moves/Move Array 
    This section reads the number of moves from pokemon.txt and dynamically allocates an array of
    Move stuctures. Each move name is read as a c-string, then its damage vage, allowing the program
    to later match attacks to their damage. The logic ensures that all move data is stored in a searchable
    format for use during battle simulation.

2 - Reading Pokemon Data/ Pokemon Array
    This section reads each pokemon's name, type, hit points, defense rating, and signature move from 
    the pokemon.txt file. Each pokemon is stored in a structure with an isAwake flag intialized to true,
    indicating that all pokemon start conscious. The logic ensures that all pokemon attibutes are correctly
    parsed so the battle simulation can refernece them accurately

3 - Reading Attack Data/Attack Arry
    This section reads the number of attacks and dynamically allocates an array of attack structures. Each 
    attack includes the attacker name, move used, target name, and attack rating. The data drives that battle
    simulation by determining which pokemon interact during each attack event. 
    
4 - Processing Attacks/Battle Simulation
    For each attack, the program searches for the attacker and target pokemon by comparing c-string names. It 
    checks whether the attacker used its correct signarture move and whether the attack rating is strong engough
    to overcome the target's defense. If both conditions are met, the target's hit points are reduced by the 
    damage of the move, and the pokemon is marked fainted if its HP reaches zero or below. This logic models
    the main battle workings and updates pokemon status during the session.
    
5 - Sorting Pokemon by Remaing HP
    After all atatcks are processed, the program uses insertion sort to reorder the pokemon array in descending
    order of hit points. Sorting makes sure that the healthiest pokemon appear first in the output file.

6 - Writing Conscous Pokemon to healthy.txt
    This final section opens healthy.txt and wrties only the pokemon whose isAwake flag is still true. Each 
    conscious pokemon's name and remaining hit points are printed on a separate line. The output represents 
    the final state of the battle and fulfills the assignment requirement for file output.    */