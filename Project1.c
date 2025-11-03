/* Write a program that generates a random number and asks the player to guess it. If the player's guess is higher than the actual number , the program displays "Lower number please". Similarly , if the user's guess is too low , the program prints "Higher number please".
When the user guesses the correct number, hte program displays the number of guesses the player used to arrive at the number .*/ 
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
    srand(time(0));
    int randomNumber = (rand() % 100)+1;
    int no_of_guesses = 0;
    int guessed;
    printf("Guess the number : ");
    do{
        printf("Guess the number : ");
        scanf("%d",&guessed);no_of_guesses ++;
        if(guessed<randomNumber){
            printf("Higher number please");
        }
        else if(guessed>randomNumber){
            printf("Lower number please");
        }
        else if(guessed==randomNumber){
            printf("you guessed the number");
        }
        else{
            printf("Enter a valid number");
        }
        no_of_guesses ++;
    
    }
        while(guessed!=randomNumber);
        printf("you guessed the number in %d guesses", no_of_guesses);
        
     
    // printf("Random Number: %d\n", randomNumber);
    return 0;

}
