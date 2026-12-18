/* Name: Lindsey G. Jordan
Date: 4/16/2026
Section: 0007
Assignment: Problem 1 - Space Invaders
Due Date: 4/23/2026
About this project: This program imitates a simplified version of the game Space Invaders using dynamically allocated 
2D character grids. The program allows the user to make their own grid size, place cannons, specify initial positions and
shield values of incoming ships. During each round the user enters multiple shot coordinates. After all shots are made, surviving ships 
advance downward and horizontally depending on their current direction. A new ship with a random shield value spawns at the top row
each round. This project reinforces dynamic memory allocation, 2D array manipulation, character arithmetic, boundary checking, and multi-step
game updates. Also this project tests for output formating and input testing. 

Assumptions: Assumes correct user input of valid data types in their expected places. Also it assumes the format for the coordinates are entered correctly
with parantheses and commas. It is also assumed the user knows how to play the game correctly and understands the rules.

All work below was performed by Lindsey Jordan*/
#include <iostream>
#include <cstdlib>
using namespace std;

char** createGrid(int row, int col);
void printGrid(char**grid, int rows);
void playGame(char**grid, int row,int col, int shotCan);


int main()
{
    int row, col, shotCan;
    cout<<"Enter the number of rows in the grid: ";
    cin>>row;
    cout<<"Enter the number of columns in the grid: ";
    cin>>col;
    cout<<"Enter the number of shots per cannon for this level: ";
    cin>>shotCan;
    char** gameGrid = createGrid(row,col);
    playGame(gameGrid, row,col, shotCan);
    for(int r=0; r<row; r++)
        delete[] gameGrid[r];
    delete[] gameGrid;

    return 0;
}
char** createGrid(int row, int col)
{
    char** grid = new char*[row];//dynamic array
    for(int i = 0; i<row; i++)//uses new to allocate row pointers and col chars per row
        grid[i] = new char[col+1];
    for(int i = 0; i<row; i++)
    {
        for(int j = 0; j<col; j++)
        {
            grid[i][j] = '.';//filling with .
        }
        grid[i][col] = '\0';
    }
    int numC;
    cout<<"Enter the number of cannons: ";
    cin>>numC;
    int cannCol;
    cout<<"Enter the locations of the cannons: ";
    for(int i=0; i<numC; i++)
    {  
        cin>>cannCol;
        grid[row-1][cannCol] = 'C';//cannons placed on last row
    }
    int shipCount;
    cout<<"Enter the number of ships: ";
    cin>>shipCount;
    char ch;//used to read parantheses and commas
    int rShip, cShip, shield;//ship position and shield points
    cout<<"Enter the coordinates of the ships, and their shield points (x,y),SP: ";
    for(int i =0; i<shipCount; i++)
    {
        cin>>ch>>rShip>>ch>>cShip>>ch>>ch>>shield;
        grid[rShip][cShip] = char(shield+'0');//shield is 0-9, so converted to char
    }
    return grid;

}
void printGrid(char **grid, int rows)
{
    for(int r =0; r<rows; r++)
    {
        int c=0;
        while(grid[r][c] !='\0')
        {
            cout<<grid[r][c];
            c++;    
        }    
        cout<<endl;
    }
}
void playGame(char**grid, int row,int col, int shotCan)
{
    int cannCount=0;
    for(int c=0; c<col; c++)//counting cannons in the last row
    {
        if(grid[row-1][c]=='C')
        {
            cannCount++;
        }
    }
    srand(cannCount *12345);//seed RNG using 12345*num of cannons
    cout<<"Game at the start:"<<endl;
    printGrid(grid,row);

    int gameNum = 0;
    bool gameOver = false;
    
    while(gameOver ==false)//loop for game until win condition
    {
        //Count Ships before taking shots
        int shipCountNow = 0;
        for(int r =0; r<row-1; r++)
        {
            for(int c=0; c<col; c++)
            {
                if(grid[r][c] != '.' && grid[r][c] != 'C')
                    shipCountNow++;
            }
        }
        if(shipCountNow ==0)//if all ships destroyed, defenders win
        {
            cout<<"Defenders win"<<endl;
            gameOver=true;
        }
        int shipOnGround =0;
        for(int c =0; c<col; c++)
        {
            if(grid[row-1][c] != '.' && grid[row-1][c] != 'C')//if ship reaches gound, invaders win
            {
                shipOnGround =1;
            }
        }
        if(shipOnGround ==1)
        {
            cout<<"Space Invaders Win"<<endl;
            gameOver =true;
        }
        if(gameOver == false)
        {
            int totShot=cannCount * shotCan;//num of shots this round
            cout<<"Enter the coordinates for "<<totShot<<" shots: ";
            for(int s=0; s<totShot; s++)
            {
                int shipRow, shipCol;
                char p1, comma, p2;//read commas and parantheses
                cin>>p1>>shipRow>>comma>>shipCol>>p2;//coordinates of each shot
                if(shipRow>=0)//checking row in bound
                {
                    if(shipRow <row)
                    {
                        if(shipCol>=0)//checking col in bound
                        {
                            if(shipCol <col)
                            {
                                if(grid[shipRow][shipCol] != '.' && grid[shipRow][shipCol] != 'C')//if shot hits ship, decrease shield point by 1
                                {
                                    if(grid[shipRow][shipCol]=='1')//if shield hits '0', replace ship with .
                                    {
                                        grid[shipRow][shipCol]='.';
                                    }
                                    else
                                    {
                                        grid[shipRow][shipCol]--;//if hits something elese decrement
                                    }
                                }

                            }
                        }
                    }
                }
            }
            for(int r=0; r<row; r++)
            {
                for(int c=0; c<col; c++)
                {
                    if(grid[r][c]=='0')//checking grid before movement
                    {
                        grid[r][c]='.';
                    }
                }
            }

            int direction =1;//1 = right, -1 =left
            for(int r=0; r<row-1; r++)
            {
                for(int c=0; c<col;c++)
                {
                    if(grid[r][c] != '.'&& grid[r][c] !='C')
                    {
                        if(c ==col-1)
                        {
                            direction =-1;//if any ship is at last column, move left
                        }
                    }
                }
            }

            char**newGrid = new char*[row];//temp grid to store movement
            for(int r=0; r<row; r++)
            {
                newGrid[r] = new char[col+1];
                for(int c =0; c<col;c++)
                    newGrid[r][c]='.';
                
                newGrid[r][col] = '\0';
            }

            for(int c=0; c<col;c++)
            {
                if(grid[row-1][c] == 'C')
                {
                    newGrid[row-1][c]= 'C';//copying cannons into new grid
                }
            }

            for(int r =row-2; r>=0; r--)//moving ships down 1 row and sideways by direction
            {
                for(int c=0; c<col; c++)
                {
                    if(grid[r][c]!= '.' && grid[r][c] != 'C')
                    {
                        int nRow = r+1;
                        int nCol = c + direction;
                        if(newGrid[nRow][nCol] == '.')
                            newGrid[nRow][nCol] = grid[r][c];
                    }
                }
            }
            int spawnCol = rand() %col;
            int spawnShield = rand() %10;//shield 0-9
            newGrid[0][spawnCol]= char(spawnShield + '0');//put new ship on row 0
    
            for(int c=0; c<col; c++)
            {
               if(newGrid[row-1][c] != '.' && newGrid[row-1][c] != 'C')//ship landing on cannon destroys cannon
                {
                    newGrid[row-1][c] = newGrid[row-1][c];//ship overwrites cannon
                }
            }
            for(int r=0; r<row; r++)
            {
                for(int c=0; c<col; c++)
                {
                    grid[r][c] = newGrid[r][c];//copy newGrid back into the orginal
                }
            }
            for(int r=0; r<row; r++)
            {
                delete[] newGrid[r];//empty temp grid
            }
            delete[] newGrid;
            cout<<"Game after round "<<gameNum+1<<endl;
            printGrid(grid,row);//print grid at end of round
            int shipCountAfter = 0;//counting ships after round
            for(int r =0; r<row-1; r++)
            {
                for(int c=0; c<col; c++)
                {
                    if(grid[r][c] != '.' && grid[r][c] != 'C')
                        shipCountAfter++;
                }
            }
            if(shipCountAfter ==0)//if all ships destroyed, defenders win
            {
                cout<<"Defenders win"<<endl;
                gameOver=true;
            }
            int shipOnGroundaf =0;
            for(int c =0; c<col; c++)
            {
                if(grid[row-1][c] != '.' && grid[row-1][c] != 'C')//if ship reaches gound, invaders win
                {
                    shipOnGroundaf =1;
                }
            }
            if(shipOnGroundaf ==1)
            {
                cout<<"Space Invaders Win"<<endl;
                gameOver =true;
            }
        }
        gameNum++;
        
    }

}
