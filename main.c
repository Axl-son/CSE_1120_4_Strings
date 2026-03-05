// why are you looking up here?
#include <ctype.h>
#include <stdio.h>
#include  <stdlib.h>
#include <string.h>
// - - - - - - - - - - - - - - - - - - - -//

const char MYNAME[] = "Hutsen Keays"; // const of the saved name
const int DELAY = 1000; // the delay for the "_sleep"

// - - - - - - - - - - - - - - - - - - - -//

int spaceChecker(const char *string); // checks and returns the amount of spaces inside a string

// - - - - - - - - - - - - - - - - - - - -//

int main(void)
{
    char name[30];

    printf("- - - - - - - - - -");
    printf("\n Please Print Your First And Last Name");

    printf("\n\n    Name:");fgets(name, sizeof(name), stdin);
    name[strlen(name)-1] = '\0'; // removes the 'enter' inputted from the 'fgets'

    printf("%s has a plan. We need money.", name);

    _sleep(DELAY); // is deprecated but allows for a short delay, causing a smoother experience
    printf("\n\n-  -  -"); // just separates the output

    int nameLength = strlen(name);
    printf("\n\nYour name is %d Characters Long. (Without Spaces)", nameLength - spaceChecker(name)); // name length minus the amount of spaces

    _sleep(DELAY); printf("\n\n-  -  -");

    printf("\n\nThe first letter of your name is %c", name[0]);
    printf("\nThe last letter of your name is %c", name[nameLength-1]);

    _sleep(DELAY); printf("\n\n-  -  -");

    if (strcmp(name, MYNAME) == 0)
    {
        printf("\n\nThe name '%s' matches the name '%s' in our database", name, MYNAME);
    }
    else
    {
        printf("\n\nThe name '%s' does not match the name '%s' in our database", name, MYNAME);
    }

    _sleep(DELAY); printf("\n\n-  -  -");

    char copyName[nameLength]; // new string with nameLength
    strcpy(copyName, name); // copies the name

    printf("\n\nThe name %s is the same as %s", name, copyName);

    _sleep(DELAY); printf("\n\n-  -  -");

    char newWord[30];
    printf("\n\nInput a word to add to you name");
    printf("\n    Word(s):");fgets(newWord, sizeof(newWord), stdin);
    newWord[strlen(newWord)-1] = '\0';

    char newName[nameLength + strlen(newWord) + 2]; // adds name length and new word length, plus two in order to have some leeway
    strcpy(newName, name);
    strcat(newName, " "); // space
    strcat(newName, newWord);

    printf("Your new name is %s", newName);
}

// - - - - - - - - - - - - - - - - - - - -//

int spaceChecker(const char *string)
{
    int length = strlen(string); // stops repeated calling of strlen
    int spaces = 0; // declaration of spaces

    for(int i = 0; i < length; i++) // for every char in the string
    {
        if ((int)string[i] == 32) // if char is a space (ASCII is 32) :)
        {
            spaces++; // increase space amount by 1
        }
    }
    return spaces; // amount of spaces in the string
}