// // Author : Agni Mondol Arpon
// Project : Calculatot

// Header files :
#include "stdio.h"

// Funcition diclarations :
int add(int x, int y);
int sub(int x, int y);
int mul(int x, int y);
float div(int x, int y);

void manu(void);

int input1(void);
int input2(void);

// Main Funcition :
int main(void) {
  manu();
  return 0;
}

// Funcition dafinations :
int add(int x, int y) { return x + y ; }
int sub(int x, int y) { return x - y ; }
int mul(int x, int y) { return x * y ; }
float div(int x, int y) { return (float)x / y ; }

int input1(void) {
  int x ;
  printf("\n\nEnter your 1st number : ");
  scanf("%d", &x);
  return x ;
}

int input2(void) {
  int y ;
  printf("Enter your 2nd number : ");
  scanf("%d", &y);
  return y ;
}

void manu(void) {
  int x, y;
  int choice;
  
  do {
    printf("\n====Claculator====\n");
    printf("\n1. Addition");
    printf("\n2. Substraction");
    printf("\n3. Multiplicatio");
    printf("\n4. Divison\n");
  
    printf("\nEnter your choice : ");
    scanf("%d", &choice);
  
    switch (choice) {
      case 1:
        x = input1();
        y =  input2();
        printf("The addition of %d & %d is %d", x , y , add(x, y));
      break;
      case 2:
        x = input1();
        y = input2();
        printf("The substraction of %d & %d is %d", x , y , sub(x, y));
      break;
      case 3:
        x = input1();
        y = input2();
        printf("The multiplication of %d & %d is %d", x , y , mul(x, y));
      break;
      case 4:
        x = input1();
        y = input2();
        if ( y == 0 ) {
          printf("Can't divided !"); 
        } else {
          printf("The divisio of %d & %d is %f", x , y , div(x, y));
        }
      break;
      default: printf("Invalid choice !\n\n");
    }
  } while (1);
}
