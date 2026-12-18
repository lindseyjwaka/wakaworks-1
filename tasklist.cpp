/* Name: Lindsey Jordan
Date: 3/11/2026
Section: 0007
Assignment: Homework 2
Due Date: 3/11/2026
About this project: This project aims to create a menu-driven C++ program the performs several independent tasks. 
The program is formatted as a game and uses multiple while, do while, if, if else, and for loops ans statements. 
The program allows the user to print ASCII letters, approximate cosine values using the Maclaurin series, and play
a random-number game with mirrored digits and threshold comparisons. Throughout the project, different forms of input
types, math equations and structured function desighn are used to complete each task. The overall goals are to practice
breaking a larger program into smaller functions, correctly using passing and returning values and matching specific 
input/output formatting requirements. 
Assumptions: Assumes correct user  input for menu choices and valid numberical input when required.

All work below was performed by Lindsey Jordan*/
#include <iostream>
#include <cmath>//for functions like sqrt and pow
#include <cstdlib>//for srand()
using namespace std;
void printM(int size); //same parameter for all leters 
void printA (int size); //isolate each letter function to test quality//done
void printJ(int size);//done
void printO(int size); //done
void printR(int size); //done
double factorial (int num); //done
double mclaurin (double x, int n); //done
int mirror(int digit); 
double difference(int num);//done
int main()
{
    int seed;
    cout<<"Enter the seed value: ";
    cin>>seed;
    srand(seed);//for option 3
    int choice =0;
    do// to ensure the user is able to exit the menu and the program actually ends
    {
    cout<<"1. Print Letters \n2. Find the distance \n3. Play the random game \n4. Exit"<<endl;
    cout<<"Enter your choice: ";
    cin>>choice;
    if(choice == 1)//just m and a left//a is done// m is done
    {
        int size;
        char letter;
        cout<<"Enter the size: ";
        cin>>size;
        while (size< 7 || size%2 != 1)
        {
            cout<<"Size is invalid. Enter the size (at least 7): ";
            cin>>size;
        }
        cout<<"Enter the letter :";
        cin>>letter;
        while(letter!= 'M' && letter != 'A' && letter!='J' && letter!='O' && letter!='R')
        {
            cout<<"Invalid Letter. Enter M, A, J, O, or R: ";
            cin>>letter;
        }
       
        if( letter == 'M') 
        {
            printM(size);
        }
        else if (letter == 'A')
            {
                printA(size);
            }
        else if(letter == 'J')
            {
            printJ(size);
            }
        else if(letter == 'O')
            {
                printO(size);
            }
        else if (letter == 'R')
            {
            printR(size);
            }
            
          
    }
    else if(choice == 2)// choice 2 works
    {
        double a, b; 
        cout<<"Enter the distances: ";
        cin>>a>>b;
        double x;
        cout<<"Enter the value of x: ";
        cin>>x;
        int num;
        cout<<"Enter the number of terms: ";
        cin>>num;
        double angle = mclaurin(x,num);
        double distance = sqrt((pow(a,2))+(pow(b,2))+(2*a*b*angle));//have to create function to calculate distance
        cout<<"The distance is "<<distance<<endl;
    }
    else if( choice == 3)
    {
        int low, high;
        cout<<"Enter the threshold values: ";
        cin>>low>>high;
        int num = 1;// num = 1 so game doesn't automatically stop before starting
        int count = 0;
        int total =0;
        double sum = 0;
        cout<<"Enter a series of values (0 to stop): ";
        while(num != 0)
        {
            cin>>num;
            
            if(num !=0)
            {
            num = abs(num);
            double diff=difference(num);
            cout<<"The difference is "<<diff<<endl;
            total++;//to count how many differences there are
                if(diff>=low && diff<=high)
                {
                     count++;// to count how many differences are in the threshold
                    sum+=diff;
                }
            }
        }
        cout<<"Number of values with random difference within the threshold is "<<count<<endl;
        if(count*2>= total)//at least half would be double the count or more than the total differences
        {
            cout<<"The average of the numbers within the threshold is "<<sum/count<<endl;
            cout<<"You win"<<endl;
        }
        else 
        {
            cout<<"You lose."<<endl;
        }
      
    }
    else if(choice == 4)
    {
    cout<<"Goodbye"<<endl;
    } 
    else 
    {
        cout<<"Invalid choice"<<endl;
    }
    }
    while (choice !=4);
    
    return 0;
}
void printM(int size)//done
{
    for( int i = 0; i<size; i++)
    {
        for(int c = 0; c<size; c++)
        {
            if(c==0 || c==size-1)//this works// creating veritcal lines
            {
                cout<<"*";
            }
            else if( (c== (i+1)/2 || c == size-1-(i+1)/2))//i+1 to move it up//both inner diagonals
            {
                cout<<"*";
            }
            else
            {
                cout<<" ";
            }
        }
        cout<<endl;
    }
}
void printA(int size)//done
{
    for(int i =0; i<size; i++)
    {
        for(int c=0; c<size; c++)
        {
            if(i==0 && c == size/2)//creates single star at top middle and the top middle only
            {
                cout<<"*";
            }
            else if(c == size/2 - (i+1)/2)//left diagonal 
            {
                cout<<"*";
            }
            else if(c== size/2 + (i+1)/2)//right diagonal
            {
                cout<<"*";
            }
            else if(i == size/2 && c>size/2 - i/2 && c< size/2 + i/2)//horizontal bar in middle
            {
                cout<<"*";
            }
            else 
            {
                cout<<" ";
            }
        }
        cout<<endl;
    }
}
void printJ(int size)//done
{
    for(int i = 0; i<size; i++)
    {
        for(int c =0; c<size; c++)
        {
            if(i== 0 && c<size)//top line
            {
                cout<<"*";
            }
            else if(i<=size && c ==size/2)// vertical middle line
            {
                cout<<"*";
            }
            else if(i>=(size/2) && c == i-(size/2))//half descending left diagonal
            {
                cout<<"*";
            }
            else
            {
                cout<<" ";
            }
        }
        cout<<endl;
    }
}
void printO(int size)// done
{
    for(int i = 0; i<size; i++)
    {
        for(int r = 0; r<size; r++)
        {
            if (i ==0 || i == size-1)//top  and bott line
            {
                cout<<"*";
            }
            else
            {
                if( r==0 || r == size-1)//right and left line
                {
                    cout<<"*";
                }
                else 
                {
                    cout<<" ";
                }
            }
        }
        cout<<endl;
    }
}
void printR(int size)//done
{
    for( int i=0; i<size; i++)
    {
        for(int c=0; c<size; c++)
        {
            if(c==0)//left vertical line
            {
                cout<<"*";
            }
            else if(i ==0 && c<size) //top horiz line
            {
                cout<<"*";
            }
            else if(i == size/2 && c<size)// middle line
            {
                cout<<"*";
            }
            else if(c== size -1 && i>0 && i<size/2)//vertical half right line
            {
                cout<<"*";
            }
            else if (i>size/2 && c == (i-size/2)) //diagonal slope down right
            {
                cout<<"*";
            }
            else
            {
                cout<<" ";
            }

        }
        cout<<endl;
    }
}
double factorial(int num) //done
{   
    double ans = 1;
    for(int i = num; i>= 1; i--)//loops  num-1 until num = 1
    {
        ans *=i;//factorial equation
    }
    return ans;
}
double mclaurin (double x, int n)// done
{
    double sum = 0;
    for (int i = 0; i<=n; i++)
    {
        double num = pow(-1,i)*pow(x,2*i);//creates alternating -1 and 1 and  cosiine only uses even powers
        double den = factorial(2*i);//cosine uses even factorials
        sum += num/den;//each term added to running total as i increases
    }
    return sum;
}
int mirror(int digit)
{
    int rev = 0;
    while(digit>0)//only positive numbers
    {
        rev = rev*10 + (digit%10);//gives the last digit of number and shifts the number over 
        digit /= 10;//remove last digit
    }
    return rev;//return the reversed integer
}
double difference(int num) // done
{
    num = abs(num);//ensure positive number
    int r = rand();//generates random
    int mirroredNum = mirror(num);//creates mirrored number
    double value = r%num;//gives remainder and makes sure value will be between 0 to num-1
    return abs(value - mirroredNum);//returns absolute difference
}