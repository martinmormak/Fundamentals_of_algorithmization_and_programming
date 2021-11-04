#include<stdio.h>
#include"hangman.h"
#include<time.h>
#include <stdlib.h>

int main()
{
    srand(time(NULL));
    char secret[9]={'a','a','a','a'};
    /*char result[30]={"_________________"};
    get_guessed_word("epigrams", "aegimprs",result);
    printf("%s\n",result);*/
    /*printf("%d\n",*/get_word(secret)/*)*/;
    hangman(secret);
    return 0;
}
