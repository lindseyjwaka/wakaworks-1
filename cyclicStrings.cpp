/* Name: Lindsey G. Jordan
Date: 4/9/2026
Section: 0007
Assignment: Extra Credit Problem - Cyclic Palindromes
Due Date: 4/13/2026
About this project: This program explores cyclic palindromes by combining string manipulation, rotation logic, 
and character-based analysis. This project's goal is to determine whether any rotation of a user-entered string 
forms a palindrome when case, punction, and spacing are ignored. This program reinforces how to manipulate strings
in-place without creating new arrays. Also this project tests for output matching and testing. 

Assumptions: Assumes correct user input of newline-terminated cstrings, with a max of 500 strings and up to 500 chars
per string. It is assumed that the passcodes can contain any combination of letters, numbers, punctuation and whitespaces.

All work below was performed by Lindsey Jordan*/
#include <iostream>
#include <cctype>
#include <cstring>
using namespace std;

bool checkPalin(char str[]);
string checkPasscodes(char arr[][500], int count);//up to 500 chars

int main()
{   
    char passcodes[500][500];//up to 500 strings and 500 chars
    int count = 0;
    bool done = false;
    cout<<"Enter the strings: \n";
    while(done == false && count <500)
    {
        cin.getline(passcodes[count], 500);
        if(passcodes[count][0] =='\0')
        {
            done = true;
        }
        else count++;
    }

    string result = checkPasscodes(passcodes,count);
    cout<<"The palindromes passcodes are \n";
    cout<<result<<endl;

    return 0;
}
bool checkPalin(char str[])
{
    int len = strlen(str);
    int rotations = 0;//a count of how many times string rotated so far
    //len will be max rotations
    while(rotations <len)
    {
        int left = 0;//beginning of string
        int right = len-1;//end of string
        bool isPal = true;//checking if palindrom first
        while(left<right)
        {
            while(left<right && isalpha(str[left])==false)//ignoring spaces, punctuation, etc
            {
                left++;//moving left over until at a letter
            }
            while(left<right && isalpha(str[right])==false)
            {
                right--;//moving right back until at letter
            }
            if(tolower(str[left])!=tolower(str[right]))//if letters don't match after moving, not palindrome
            {
                isPal = false;
            }
            left++;
            right--;//both continue checking the next pairs of letters
        }
        if(isPal == true)
            return true;//if no mismatches found it is a palindrome 
        //rotating string one if not palindrome
        char last = str[len-1];//needs to be stored before rewriting string
        int i = len-1;//end of string
        while(i>0)
        {
            str[i] = str[i-1];//moves characters forward
            i--;//stopping when at 0
        }
        str[0] = last;//string now rotated
        rotations++;//count of rotations
    }
    return false;//if still no palindrom after rotations
}
string checkPasscodes(char arr[][500], int count)//up to 500 chars
{
    string result = " ";//empty string to concatenate all passcodes //that pass
    int i = 0;
    while(i<count)
    {
        if(checkPalin(arr[i])==true)
            result+=arr[i];//if true add to concatenate
        i++;//moves to next passcode
    }
    return result;//final cstring

}
