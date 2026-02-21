/* #include <stdio.h>
void reverseAr1D(int ar[], int size);
int main()
{
 int ar[10];
 int size, i;

 printf("Enter array size: \n");
 scanf("%d", &size);
 printf("Enter %d data: \n", size);
 for (i=0; i <= size-1; i++)
 scanf("%d", &ar[i]);
 reverseAr1D(ar, size);
 printf("reverseAr1D(): ");
 if (size > 0) {
 for (i=0; i<size; i++)
 printf("%d ", ar[i]);
 }
 return 0; 
}*/
void reverseAr1D(int ar[], int size)
{
    int start=0,end=size-1,temp;
    while (start<end){
        temp=ar[start];
        ar[start]=ar[end];
        ar[end]=temp;
        start++;
        end--;
    }
    return;
} 

/*#include <stdio.h>
#define SIZE 3
void swap2Rows(int ar[][SIZE], int r1, int r2);
void swap2Cols(int ar[][SIZE], int c1, int c2);
void display(int ar[][SIZE]);
 int main()
{
   int array[SIZE][SIZE];
   int row1, row2, col1, col2;   
   int i,j;       
   int choice;
   
   printf("Select one of the following options: \n");
   printf("1: getInput()\n");     
   printf("2: swap2Rows()\n");
   printf("3: swap2Cols()\n");
   printf("4: display()\n");
   printf("5: exit()\n"); 
   do {
      printf("Enter your choice: \n");
      scanf("%d", &choice);
      switch (choice) {
         case 1: 
            printf("Enter the matrix (3x3): \n");
            for (i=0; i<SIZE; i++)
               for (j=0; j<SIZE; j++)
                  scanf("%d", &array[i][j]); 
            break;
         case 2:  
            printf("Enter two rows for swapping: \n");
            scanf("%d %d", &row1, &row2);    
            swap2Rows(array, row1, row2);
            printf("The new array is: \n");      
            display(array);
            break;
         case 3:  
            printf("Enter two columns for swapping: \n");      
            scanf("%d %d", &col1, &col2);
            swap2Cols(array, col1, col2);
            printf("The new array is: \n");      
            display(array);
            break;
         case 4:  
            display(array);
            break;
      }
   } while (choice < 5); 
   return 0;
} */
/* void display(int ar[][SIZE])
{
   int l,m;
   for (l = 0; l < SIZE; l++) {
      for (m = 0; m < SIZE; m++)
         printf("%d ", ar[l][m]);
      printf("\n");
   }
}
void swap2Rows(int ar[][SIZE], int r1, int r2)
{
    int row, column;
    int temp[SIZE];

    for (column=0;column<SIZE;column++){
        temp[column]=ar[r1][column];
        ar[r1][column]=ar[r2][column];
        ar[r2][column]=temp[column];
    }
    return;



}
void swap2Cols(int ar[][SIZE], int c1, int c2)
{
    int row, column;
    int temp;

    for (row=0;row<SIZE;row++){
        temp=ar[row][c1];
        ar[row][c1]=ar[row][c2];
        ar[row][c2]=temp;
    }
    return;
} */

/* #include <stdio.h>
#include <string.h>
#define SIZE 10
#define INIT_VALUE 999
void printNames(char nameptr[][80], int size);
void readNames(char nameptr[][80], int *size);
int findTarget(char *target, char nameptr[][80], int size);
int main()
{
   char nameptr[SIZE][80], t[40], *p;
   int size, result = INIT_VALUE;  
   int choice; 
   
   printf("Select one of the following options: \n");
   printf("1: readNames()\n");     
   printf("2: findTarget()\n");
   printf("3: printNames()\n");
   printf("4: exit()\n"); 
   do {
      printf("Enter your choice: \n");
      scanf("%d", &choice);
      switch (choice) {
         case 1:
            readNames(nameptr, &size);
            break;
         case 2:
            printf("Enter target name: \n");   
            scanf("\n");
            fgets(t, 80, stdin);
            if (p=strchr(t,'\n')) *p = '\0'; 
            result = findTarget(t, nameptr, size);
            printf("findTarget(): %d\n",  result);  
            break;    
         case 3:
            printNames(nameptr, size);
            break;
      }
   } while (choice < 4);      
   return 0;
}
void printNames(char nameptr[][80], int size)
{

    int i;
    for (i=0;i<size;i++) {
        printf("%s ",nameptr[i]);

    }
    printf("\n");

}
void readNames(char nameptr[][80], int *size)
{
    int i;
    printf("Enter Size:\n");
    scanf("%d",size);
    printf("Enter %d names:\n",*size);
    for (i=0;i<*size;i++){
        scanf("%s",nameptr[i]);
    }

    


}
int findTarget(char *target, char nameptr[][80], int size)
{
    int i;
    for (i=0;i<size;i++){
        if (strcmp(nameptr[i],target)==0){
            return i;
        }
    }
    return -1;         
}*/

/* #include <stdio.h>
#include <string.h>
char *sweepSpace(char *str);
int main()
{
   char str[80], *p;
 
   printf("Enter the string: \n");
   fgets(str, 80, stdin);
   if (p=strchr(str,'\n')) *p = '\0'; 
   printf("sweepSpace(): %s\n", sweepSpace(str));
   return 0;
}
char *sweepSpace(char *str)  
{
   int i = 0, j = 0;
   while (str[i] != '\0') {
       if (str[i] != ' ') {
           str[j++] = str[i];
       }
       i++;
   }
   str[j] = '\0';
   return str;
} */

/* #include <stdio.h>
#include <string.h>
#define INIT_VALUE -1000
int palindrome(char *str);
int main()
{
   char str[80], *p;
   int result = INIT_VALUE;
   
   printf("Enter a string: \n");
   fgets(str, 80, stdin);
   if (p=strchr(str,'\n')) *p = '\0'; 
   result = palindrome(str);
   if (result == 1)
      printf("palindrome(): A palindrome\n");
   else if (result == 0)
      printf("palindrome(): Not a palindrome\n");    
   else 
      printf("An error\n");      
   return 0;
}
int palindrome(char *str)
{

   int i=0, j=strlen(str)-1;
   if (strlen(str)==0||strlen(str)==1){
      return 1;
   }
   while (i<j){
      if (str[i]==str[j]){
         i++;
         j--;
      }
      else {
         return 0;
      }
   }
   return 1;
   
} */

/* #include <stdio.h> 
#include <string.h>
int countWords(char *s);
int main() 
{
   char str[80], *p;

   printf("Enter the string: \n");
   fgets(str, 80, stdin);
   if (p=strchr(str,'\n')) *p = '\0';   
   printf("countWords(): %d", countWords(str));
   return 0;
}
int countWords(char *s)
{
   int i=0,count=0;

   while (i<(strlen(s)-1)) {
      if (s[i]==' ' && i!=(strlen(s))) {
         while (s[i]==' '){
            i++;
         }
      }
      else {
         while (s[i]!=' ' && i!=(strlen(s))){
            i++;
         }
         count++;
      }
   
   }
   return count;
   
} */


#include <stdio.h>
#include <string.h>
void extractFirstChar(char *str1, char *str2);
int main()
{
   char str1[80], str2[80], *p;
   
   printf("Enter a string: \n");
   fgets(str1, 80, stdin);
   if (p=strchr(str1,'\n')) *p = '\0';  
   extractFirstChar(str1, str2); 
   printf("extractFirstChar(): %s\n", str2);
   return 0;
}    
void extractFirstChar(char *str1, char *str2)  
{
   int i=0;
   char temp[2];
   str2[0]='\0';
   while(i<strlen(str1)-1){
      if (str1[i]==' '  && i!=strlen(str1)){
         while (str1[i]==' '){
            i++;
         }
      }
      else {
         temp[0]=str1[i];
         temp[1]='\0';
         strcat(str2,temp);
         while(str1[i]!=' ' && i!=strlen(str1)){
            i++;
         }
         
      }
   }


}