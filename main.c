#include <stdio.h>
#include <stdlib.h>

void clear_screen(void)
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

//A tic tac toe game for two players.
/*1 2 3
 *4 5 6
 *7 8 9*/
char arr[10]={' ','1','2','3','4','5','6','7','8','9'};
int i=0,j=1;

void drawboard(void)
{
    clear_screen();
    printf("\t\tTIC TAC TOE\n\tThis is a two player game.");
    printf("\n\t\tPlayer 1 - X\n\t\tPlayer 2 - Y\n\n");
    printf("\n\t\t");
   for(int i=1;i<10;i++)
   {
       if (i==1||i==4||i==7) printf("| %c | ",arr[i]);
       else                  printf("%c | ",arr[i]);
       if (i==3||i==6)  printf("\n\t\t_____________\n\n\t\t");
   } 
   printf("\n");
}

void markboard(int x)
{
    if (x<1||x>9||arr[x]=='X'||arr[x]=='O') 
        {
            printf("\nInvalid selection. Select again.\n");
            j--;
        }
    else
        {
            if (j%2==0) arr[x]='O';
            else        arr[x]='X';
        }
}

int checkforwin()
{
   for(i=1;i<8;i++)
   {
       if (i==1||i==2||i==3) if(arr[i]==arr[i+3]&&arr[i]==arr[i+6]) return 1;
       if (i==1||i==4||i==7) if(arr[i]==arr[i+1]&&arr[i]==arr[i+2]) return 1;
       if (i==1)             if(arr[i]==arr[i+4]&&arr[i]==arr[i+8]) return 1;
       if (i==3)             if(arr[i]==arr[i+2]&&arr[i]==arr[i+4]) return 1;
   }
   if (j==9) return 2;
   else      return 0;
}

int main()
{
    int pos;
    for(;j<10;j++)
    {
        drawboard();
        if (j%2==0) printf("\nPlayer 2. Enter position number: ");
        else        printf("\nPlayer 1. Enter position number: ");

        char input[32];

        if (fgets(input, sizeof input, stdin) == NULL)
        {
           continue;
        }

        char *end;
        long position = strtol(input, &end, 10);

        if (end == input || *end != '\n') 
        {
           pos = 0;
        } 
        else 
        {
          pos = (int)position;
        }
        
        markboard(pos);
        if (checkforwin()==1) 
        {
            drawboard();
            if (arr[i]=='X') 
                printf("\n\t\t*******************\n\t\tPlayer 1 has WON!!!\n\t\t*******************\n");
            else             
                printf("\n\t\t*******************\n\t\tPlayer 2 has WON!!!\n\t\t*******************\n");
            break;
        }
        else if (checkforwin()==2)  
        {
            drawboard();
            printf("\n\t\t***************\n\t\tIt is a DRAW!!!\n\t\t***************\n");
            break;
        }
    }
    return 0;
}


