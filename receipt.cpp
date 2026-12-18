/* Name: Lindsey Jordan
Date: 2/14/2026
Section: 0007
Assignment: Homework 1
Due Date: 2/16/2026
About this project: This project aims to create and calculate a reciept for 4 events, where multiple tickets are bought, and the prices for each ticket
and the quantity were recorded and recalculated to give a total for how much was spent at the event. Differnt dicounts based on membership status, 
frequency of attending and what day it the events took place for tax purposes were used to calculate the total. The project goals were to use if...else 
and switch statements to calculate the total. Also to become more familiar with input and output matching and testing. 
Assumptions: Assumes correct user input and assumes 

All work below was performed by Lindsey Jordan*/

#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    cout<<"Welcome to the Computer Programming Weekly Event Series!"<<endl;
    char type;
    cout<< "Enter membership type (S, F, or N): "; 
    cin>>type;

    switch(type) /*switch for each membership type and error message if not correct input*/
    {
        case 'S' : cout<<"S";
                break;
        case 'F' : cout<<"F";
                break;
        case 'N' : cout<<"N";
                break;
        default: cout<<"Error: Invalid membership type";
    }
    float price1;int num1;
    cout<<"Enter the price and quantity of the 4 events: ";
    cout<<"Item 1: ";
    cin>>price1>>num1;

    float price2; int num2;
    cout<<"Item 2: ";
    cin>>price2>>num2;

    float price3; int num3;
    cout<<"Item 3: ";
    cin>>price3>>num3;

    float price4; int num4;
    cout<<"Item 4: ";
    cin>>price4>>num4; /* entering and reading price and num(quantity) for each item*/

    char promo; /*promo for promo code*/
    cout<<"Enter promo code: ";
    cin>>promo;

    char day;
    cout<<"Enter the day of the week: ";
    cin>>day;

    float total1 = price1*num1;
    float total2 = price2*num2;
    float total3 = price3*num3;
    float total4 = price4*num4;
    float sum = (total1+total2+total3+total4); /*total of all purchases*/
    
    cout<<"\n**************\n";
    cout<<"\nReceipt\n";
    cout<< fixed<< setprecision(2);
    

    if(type == 'F') /*ascending order*/
    {
        if(total1<=total2 && total1<=total3 && total1<=total4)
            cout<<"Item 1: $"<<total1<<endl;
        else if(total2<=total1 && total2<=total3 && total2<=total4)
                cout<<"Item 2: $"<<total2<<endl;
            else if(total3<=total1 && total3<=total2 && total3<=total4)
                cout<<"Item 3: $"<<total3<<endl;
                else
                    cout<<"Item 4: $"<<total4<<endl; /*first if else to find smallest item total*/
    if ((total1>=total2 && total1<=total3 && total1<=total4)||(total1<=total2 && total1>=total3 && total1<=total4) ||(total1<=total2 && total1<=total3 && total1>=total4))
            cout<<"Item 1: $"<<total1<<endl;
    else if ((total2>=total1 && total2<=total3 && total2<=total4)||(total2<=total1 && total2>=total3 && total2<=total4) ||(total2<=total1 && total2<=total3 && total2>=total4))
            cout<<"Item 2: $"<<total2<<endl;
        else if ((total3>=total1 && total3<=total2 && total3<=total4)||(total3<=total1 && total3>=total2 && total3<=total4) ||(total3<=total1 && total3<=total2 && total3>=total4))   
                cout<<"Item 3: $"<<total3<<endl;
            else if ((total4>=total1 && total4<=total2 && total4<=total3)||(total4<=total1 && total4>=total2 && total4<=total3) ||(total4<=total1 && total4<=total2 && total4>=total3))    
                    cout<<"Item 4: $"<<total4<<endl; /*second test to find second smallest comparing each total if it were greater than just one other total*/
    if((total1>=total2 && total1>=total3 && total1<=total4)||(total1>=total2 && total1<=total3 && total1>=total4)||(total1<=total2 && total1>=total3 && total1>=total4))
        cout<<"Item 1: $"<<total1<<endl;
    else if ((total2>=total1 && total2>=total3 && total2<=total4)||(total2>=total1 && total2<=total3 && total2>=total4)||(total2<=total1 && total2>=total3 && total2>=total4))
            cout<<"Item 2: $"<<total2<<endl;
            else if((total3>=total1 && total3>=total2 && total3<=total4)||(total3>=total1 && total3<=total2 && total3>=total4)||(total3<=total1 && total3>=total2 && total3>=total4))
                cout<<"Item 3: $"<<total3<<endl;
                else if((total4>=total1 && total4>=total2 && total4<=total3)||(total4>=total1 && total4<=total2 && total4>=total3)||(total4<=total1 && total4>=total2 && total4>=total3))
                    cout<<"Item 4: $"<<total4<<endl; /*third test to find third smallest*/
    if ((total1>=total2 && total1>=total3 && total1>=total4))
        cout<<"Item 1: $"<<total1<<endl;
    else if (total2>=total1 && total2>=total3 && total2>=total4)
            cout<<"Item 2: $"<<total2<<endl;
            else if(total3>=total1 && total3>=total2 && total3>=total4)
            cout<<"Item 3: $"<<total3<<endl;
                else 
                cout<<"Item 4: $"<<total4<<endl; /*test to find largest*/
    }
    else /*Descending order for S or N */
    {
        if(total1>=total2 && total1>=total3 && total1>=total4)
            cout<<"Item 1: $"<<total1<<endl;
        else if(total2>=total1 && total2>=total3 && total2>=total4)
                cout<<"Item 2: $"<<total2<<endl;
                else if(total3>=total1 && total3>=total2 && total3>=total4)
                    cout<<"Item 3: $"<<total3<<endl;
                else 
                cout<<"Item 4: $"<<total4<<endl; /*tesst if S or N totals for the largest total*/
        if((total1>=total2 && total1>=total3 && total1<=total4)||(total1>=total2 && total1<=total3 && total1>=total4)||(total1<=total2 && total1>=total3 && total1>=total4))
            cout<<"Item 1: $"<<total1<<endl;
            else if((total2>=total1 && total2>=total3 && total2<=total4)||(total2>=total1 && total2<=total3 && total2>=total4)||(total2<=total1 && total2>=total3 && total2>=total4))
                cout<<"Item 2: $"<<total2<<endl;
                else if ((total3>=total1 && total3>=total2 && total3<=total4)||(total3>=total1 && total3<=total2 && total3>=total4)||(total3<=total1 && total3>=total2 && total3>=total4))
                    cout<<"Item 3: $"<<total3<<endl;
                    else if((total4>=total1 && total4>=total2 && total4<=total3)||(total4>=total1 && total4<=total2 && total4>=total3)||(total4<=total1 && total4>=total2 && total4>=total3))
                            cout<<"Item 4: $"<<total4<<endl; /*test for second largest*/
        if((total1>=total2 && total1<=total3 && total1<=total4)||(total1<=total2 && total1>=total3 && total1<=total4)||(total1<=total2 && total1<=total3 && total1>=total4))
            cout<<"Item 1: $"<<total1<<endl;
            else if((total2>=total1 && total2<=total3 && total2<=total4)||(total2<=total1 && total2>=total3 && total2<=total4)||(total2<=total1 && total2<=total3 && total2>=total4))
                cout<<"Item 2: $"<<total2<<endl;
                else if((total3>=total1 && total3<=total2 && total3<=total4)||(total3<=total1 && total3>=total2 && total3<=total4)||(total3<=total1 && total3<=total2 && total3>=total4))
                    cout<<"Item 3: $"<<total3<<endl;
                    else if((total4>=total1 && total4<=total2 && total4<=total3)||(total4<=total1 && total4>=total2 && total4<=total3)||(total4<=total1 && total4<=total2 && total4>=total3))
                        cout<<"Item 4: $"<<total4<<endl;/*test for third largest*/
        if ((total1<=total2 && total1<=total3 && total1<=total4))
            cout<<"Item 1: $"<<total1<<endl;
                else if(total2<=total1 && total2<=total3 && total2<=total4)
                    cout<<"Item 2: $"<<total2<<endl;
                    else if (total3<=total1 && total3<=total2 && total3<=total4)
                        cout<<"Item 3: $"<<total3<<endl;
                        else 
                            cout<<"Item 4: $"<<total4<<endl;/*test for smallest*/
    }
    

    if(type == 'F')/*discount depending on membership type is now being read and also being applied to sum*/
        {
            cout<<"Discount at 6.20%: $"<< fixed <<setprecision(2)<< (sum*.0620);
            sum -=(sum*.0620);
        }
    else if( type == 'S')
           { 
                cout<<"Discount at 4.50%: $"<< fixed <<setprecision(2)<<(sum*0.0450);
                sum-=(sum*0.0450);
           }
            else
           {
             cout<<"Discount at 0%: $0.00";
           }
    cout<<"  "<<endl;
    
    switch(promo) /*discounts are c = 1%; S = 2.3%; W = 2.8% and E = 3.4%*/
    {
        case 'C': cout<<"Promo Code Dicount at 1.00%: $"<<fixed<< setprecision(2)<<sum*.01<<endl;
            sum-= sum*0.01;
                break;
        case 'S': cout<<"Promo Code Discount at 2.30%: $"<< fixed <<setprecision(2)<<sum*.023<<endl;
        sum-= sum*0.0230;
                break;
        case 'W': cout<<"Promo Code Discount at 2.8%: $"<<fixed <<setprecision(2)<<sum*0.028<<endl;
        sum-= sum*0.028;
                break;
        case 'E': cout<<"Promo Code Dicount at 3.40%: $"<<fixed<< setprecision(2)<<sum*0.034<<endl;
        sum-= sum*0.034;
                break;
        default: cout<<"Promo Code Discount at 0.00%: $0.00\n";
    }/*Sum will now be updated with the second discount*/

   
    switch(day)/*applying tax basedon day*/
    {
        case 'M': cout<<"Tax at 1.80%: $"<<fixed<<setprecision(2)<<sum*0.018<<endl;
                sum+=(sum*0.018);
                break;
        case 'T': cout<<"Tax at 1.20%: $"<<fixed<<setprecision(2)<<sum*0.012<<endl;
                sum+=(sum*0.012);
                break;
        case 'W':cout<<"Tax at 1.20%: $"<<fixed<<setprecision(2)<<sum*0.012<<endl;
                sum+=(sum*0.012);
                break;
        case 'R': cout<<"Tax at 1.80%: $"<<fixed<<setprecision(2)<<sum*0.018<<endl;
                sum+=(sum*0.018);
                break;
        case 'F': cout<<"Tax at 2.20%: $"<<fixed<<setprecision(2)<<sum*0.022<<endl;
                sum+=(sum*0.022);
                break;
        case 'S':cout<<"Tax at 2.20%: $"<<fixed<<setprecision(2)<<sum*0.022<<endl;
                sum+=(sum*0.022);
                break;
        case 'U':cout<<"Tax at 0.00%: $0.00";
                break;
        default: cout<<"Tax at 2.20%: $"<<fixed<<setprecision(2)<<sum*0.022<<endl;
                sum+=(sum*0.022);
    }
    
    cout<<"Total Amount: $"<<fixed <<setprecision(2)<<sum<<endl;
    return 0;
}