#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int user,comp,user_score=0,comp_score=0,round;
    printf("Welcome to the game:\n");
    printf("How many rounds you wish to play?\n");
    scanf("%d", &round);
    for (int i=0;i<round;i++)
    {   printf("Enter your choice: \n");
        printf("1. Stone\n2. Paper\n3. Scissor\n");
        scanf("%d", &user);
        printf("Your choice: \n");
        if (user==1)
           printf("You entered: Stone\n");
        else if (user==2)
           printf("You enetered: Paper\n");
        else if (user==3)
           printf("You entered: Scissor\n");
        else
           printf("Incorrect choice\n");
        srand(time(0));
        comp=(rand()%3) + 1;  
        printf("User choice: \n");
        if (comp==1)
           printf("Comp entered: Stone\n");
        else if (comp==2)
           printf("Comp entered: Paper\n"); 
        else if (comp==3)
           printf("Comp entered: Scissor\n"); 
    
        if (user==comp)
           printf("Its a draw.");
        else if ((user==1 && comp==3) || (user==2 && comp==1) || (user==3 && comp==2))
           {printf("You win!");
           user_score++;
           }
        else 
        {
           printf("Compute wins!");
           comp_score++;
        }  
    }
    
    printf("\nFinal Score:\nYou: %d\nComputer: %d\n", user_score, comp_score);
    if (user_score> comp_score)
      printf("You win overall!");
    else if (user_score<comp_score)
      printf("Computer wins overall");
    else 
      printf("It's a draw");  
    return 0;

}