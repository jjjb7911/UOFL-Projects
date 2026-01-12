#include <stdio.h>
#include <math.h>
/*
Jacob Bodnar
Lab 4 - 01A
9/15/25
Calculator
*/
//funtion time

float fnAdd (float, float);
float fnSubt (float, float);
float fnMult (float, float);
float fnDiv (float, float);
int fnModu (int, int);
int fnPrime (int);
int fnFactor (int, int);
int fnPower (float, int);
int fnSquare (int);
int fnFibo (int);

int main ()
{
	int iMenuSel = 0;
	float fValX = 0;
	float fValY = 0;
	int iValA = 0;
	int iValB = 0;
	int iMath;
	int iMath2;
	int array;
	int fib1=0;
	int fib2=1;
	int fib3;
	do {
		printf("(1) Addition\n(2) Subtraction\n(3) Multiplication\n(4) Division\n(5) Modulus (integers only)\n(6) Test if prime (integers only)\n(7) Factorial (integers only)\n(8) Power\n(9) Fibonachi\n(10) Square Root\n(0) Exit\nPlease choose an operation:\t"); // Menu starts here
		printf("\nWelcome please select an option:\t"); //Menu selection
		scanf("%d", &iMenuSel);
			if (iMenuSel == 1){
				printf("%f\n\n", fnAdd (fValX, fValY));
			}
			if (iMenuSel == 2){
				printf("%f\n\n", fnSubt (fValX,fValY));
			}
			if (iMenuSel == 3){
				printf("%f\n\n", fnMult(fValX,fValY));
			}
			if (iMenuSel == 4){
				printf("%f\n\n", fnDiv (fValX, fValY));
			}
			if (iMenuSel == 5){
				printf("%d\n\n", fnModu (iValA, iValB));
			}
			if (iMenuSel == 6){
				printf("%d\n\n", fnPrime (iValA));
			}
			if (iMenuSel == 7){ //Factorial here
				printf("%d\n\n", fnFactor (iValA,iMath));
			}
			if (iMenuSel == 8){ //Power here
				printf("%d\n\n", fnPower (fValX,iValB)); 
			}
			if (iMenuSel == 9){ //Fibonachi here
				printf("\nPlease input a value:\t");
				scanf("%d", &iValA);
				fnFibo(iValA);
			}
			if (iMenuSel == 10){ //Square here
				printf("%d\n\n", fnSquare(iValA));
			}
	
			if (iMenuSel == 42){
				printf ("\nThe meaning of life and all things.\n");//easter egg
			}
	
	}while(iMenuSel != 0);
	return 0;
}
//function definitions here
float fnAdd (float fValX, float fValY){ //menu 1
			printf("\nPlease input a value:\t");
			scanf("%f", &fValX);
			printf("\nPlease input a value:\t");
			scanf("%f", &fValY);
	return fValX + fValY;
}
float fnSubt (float fValX, float fValY){ //menu 2
			printf("\nPlease input a value:\t");
			scanf("%f", &fValX);
			printf("\nPlease input a value:\t");
			scanf("%f", &fValY);
	return fValX - fValY;
}
float fnMult (float fValX,float fValY){ //menu 3
			printf("\nPlease input a value:\t");
			scanf("%f", &fValX);
			printf("\nPlease input a value:\t");
			scanf("%f", &fValY);
	return fValX * fValY;
}
float fnDiv (float fValX,float fValY){ //menu 4
			printf("\nPlease input a value:\t");
			scanf("%f", &fValX);
			printf("\nPlease input a value:\t");
			scanf("%f", &fValY);
	return fValX / fValY;
}
int fnModu (int iValA,int iValB){ //menu 5
			printf("\nPlease input a value:\t");
			scanf("%d", &iValA);
			printf("\nPlease input a value:\t");
			scanf("%d", &iValB);
	return iValA % iValB;
}
int iMath;
int iMath2;
int fnPrime (int iValA){
	printf("\nPlease input a value:\t");
		scanf("%d", &iValA);
				 //find prime here
			if (iValA == 0 || iValA == 1)
					iMath2 = 1;
			for (iMath = 2; iMath * iMath <= iValA; iMath++){
			if (iValA % iMath == 0) {
				iMath2 = 1;
					break;
					}
				}
			if (iMath2 == 0){
				printf("%d is Prime\n", iValA);
				}
			else{
				printf("%d is NOT Prime\n", iValA);
			}
}
int fnFibo (int iValA){
int array[iValA];
int fib;
	array[0]=0;
	array[1]=1;
	
	for (fib=2;fib<iValA;fib++){
		array[fib]=array[fib-1]+array[fib-2];
	}
	printf("The Fibonacci series is: ");
	for (fib=0;fib<iValA;fib++){
		printf("%d \n",array[fib]);
	}
    return 0;
}
int iMath;
int fnFactor (int iValA,int iMath){ //factor here menu 7
    printf("Enter a positive integer: ");
    scanf("%d", &iValA);
    printf("Factors of %d are: ", iValA);
    for (iMath = 1; iMath <= iValA; ++iMath) {
        if (iValA % iMath == 0) {
            printf("%d ", iMath);
        }
    }
    return 0;
}
int fnPower (float fValX,int iValB){ //power here menu 8
			printf("\nPlease input a value:\t");
			scanf("%f", &fValX);
			printf("\nPlease input a value:\t");
			scanf("%d", &iValB);
	return pow (fValX, iValB);
}

int fnSquare (int iValA){ //square root here menu 10
			printf("\nPlease input a value:\t");
			scanf("%d", &iValA);
	return sqrt (iValA);
}