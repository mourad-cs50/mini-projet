#include<stdio.h>
#include<string.h>
#include<math.h>



int main() {
 

int choice;
char Titre [50][50];
char Auteur[50][50] ;
float Prix[50] ;
int Quantite[50] ;
char search[50];
int found =0;


int n=0;




do
{
   
printf("---choice a number---\n");



    printf("--- 1 = add book---\n");
    printf("--- 2 = show book---\n");
    printf("--- 3 = search for book---\n");
    printf("--- 4 = add modify a book---\n");
    printf("--- 5 = delit a book---\n");
    printf("--- 6 = count books---\n");
    printf("--- 7 = leave---\n");

    scanf("%i" ,&choice);


    if (choice == 1)
{
    printf("---add books---\n");

printf("enter a title: ");
scanf("%s" ,Titre[n]);
printf("enter the writer: ");
scanf("%s" ,Auteur[n]);
printf("enter a price: ");
scanf("%f" ,&Prix[n]);
printf("enter a quantity: ");
scanf("%i" ,&Quantite[n]);

n++;
}

else if (choice == 2)
{
    printf("---show books---\n"); 


for (int i = 0; i < n; i++)
{
   printf("titre =: %s\nwriter =: %s\nprice =: %.2f\nquantity =: %i\n" , Titre[i] ,Auteur[i],Prix[i],Quantite[i]);  
   printf("\n----------------------------\n");
}



}


else if (choice == 3)
{
    printf("---search for books---\n"); 


printf("enter the title of the book that you want to look for : ");
scanf("%s" ,search);
for (int i = 0; i < n; i++)
{
    if (strcmp(Titre[i],search)==0)
    {
       printf("the books has been found succes\n"); 
       found =1;
    }


}

if (!found)
{
    printf("the books has not been found \n"); 
}

}


else if (choice == 4)
{

    printf("enter the title of the book that you want for quantity update : ");
scanf("%s" ,search);
for (int i = 0; i < n; i++)
{
    if (strcmp(Titre[i],search)==0)
    {
       printf("the books has been found succes\n"); 
       found =1;

       printf("--add new value for quantity---\n"); 
   
       printf("enter a new quantity: ");
       scanf("%i" ,&Quantite[i]);
       break;
    }
    
}


if (!found)
{
     printf("the books has not been found \n"); 
}


}


else if (choice == 5)
{
    printf("---delit books---\n"); 


printf("enter the title of the book that you want delet : ");
scanf("%s" ,search);
for (int i = 0; i < n; i++)
{
    if (strcmp(Titre[i],search)==0)
    {
       printf("the books has been found succes\n"); 
       found =1;

       for (int j = i; j < n-1; j++)
       {
        strcpy(Titre[j] ,Titre[j+1]);
        strcpy(Auteur[j] ,Auteur[j+1]);
        Prix[j]= Prix[j+1];
        Quantite[j]= Quantite[j+1];
       }
       n--;
       printf("Book deleted with success!\n");
    }

   
}


if (!found)
{
     printf("the books has not been found \n"); 
}


}



else if (choice == 6)
{
         printf("the totale nuber of books is : %i \n" , n); 

    
}

    
} while (choice != 7);

printf("the code is out" , n); 

return 0;



}















  



















  



