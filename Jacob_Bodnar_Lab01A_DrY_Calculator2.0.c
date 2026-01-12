#include <stdio.h>
#include <math.h>
/*
Jacob Bodnar
Lab 3 - 01A
9/08/25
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


int main ()
{
	int iMenuSel = 0;
	float fValX = 0;
	float fValY = 0;
	int iValA = 0;
	int iValB = 0;
	int iMath;
	int iMath2 = 0;
	
	//do while for menu
	do {
		printf("(1) Addition\n(2) Subtraction\n(3) Multiplication\n(4) Division\n(5) Modulus (integers only)\n(6) Test if prime (integers only)\n(7) Factorial (integers only)\n(8) Power\n(9) Fibonachi\n(10) Square Root\n(0) Exit\nPlease choose an operation:\t"); // Menu starts here
		printf("\nWelcome please select an option:\t"); //Menu selection
		scanf("%d", &iMenuSel);
			if (iMenuSel == 1){
				printf("\nPlease input a value:\t");
				scanf("%f", &fValX);
				printf("\nPlease input a value:\t");
				scanf("%f", &fValY);
				printf("%f\n\n", fnAdd (fValX, fValY));
			}
			if (iMenuSel == 2){
			
				printf("\nPlease input a value:\t");
				scanf("%f", &fValX);
				printf("\nPlease input a value:\t");
				scanf("%f", &fValY);
				printf("%f\n\n", fnSubt (fValX,fValY));
			}
			if (iMenuSel == 3){
				printf("\nPlease input a value:\t");
				scanf("%f", &fValX);
				printf("\nPlease input a value:\t");
				scanf("%f", &fValY);
				printf("%f\n\n", fnMult(fValX,fValY));
			}
			if (iMenuSel == 4){
				printf("\nPlease input a value:\t");
				scanf("%f", &fValX);
				printf("\nPlease input a value:\t");
				scanf("%f", &fValY);
				printf("%f\n\n", fnDiv (fValX, fValY));
			}
			if (iMenuSel == 5){
				printf("\nPlease input a value:\t");
				scanf("%d", &iValA);
				printf("\nPlease input a value:\t");
				scanf("%d", &iValB);
				printf("%d\n\n", fnModu (iValA, iValB));
			}
			if (iMenuSel == 6){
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
				if (iMath2 == 0)
					printf("%d is Prime\n", iValA);
				else
					printf("%d is NOT Prime\n", iValA);
			}
		/*	if (iMenuSel == 7){ //Factorial here
				printf("\nPlease input a value:\t");
				scanf("%d", &iValA);
				printf("\nPlease input a value:\t");
				scanf("%d", &iValB);
				printf( ); 
			}*/
			if (iMenuSel == 8){ //Power here
				printf("\nPlease input a value:\t");
				scanf("%f", &fValX);
				printf("\nPlease input a value:\t");
				scanf("%d", &iValB);
				printf("%d\n\n", fnPower (fValX,iValB)); 
			}
			/*if (iMenuSel == 9){//Fibonachi here
				printf("\nPlease input a value:\t");
				scanf("%d", &iValA);
				printf("%d\n\n",  //FINISH THIS LINE!!!
			}*/
			if (iMenuSel == 10){ //Square here
				printf("\nPlease input a value:\t");
				scanf("%d", &iValA);
				printf("%d\n\n", fnSquare(iValA));
			}
	
		//printf("\nPlease input a value:\t");
		//scanf("%f", &fValX);
		//printf("\nPlease input a value:\t");
		//scanf("%f", &fValY);
			if (iMenuSel == 42){
				printf ("\nThe meaning of life and all things.\n");//easter egg
			}
	
	}while(iMenuSel != 0);
	return 0;
}
//function definitions here
float fnAdd (float fValX, float fValY){ //menu 1
	return fValX + fValY;
}
float fnSubt (float fValX, float fValY){ //menu 2
	return fValX - fValY;
}
float fnMult (float fValX,float fValY){ //menu 3
	return fValX * fValY;
}
float fnDiv (float fValX,float fValY){ //menu 4
	return fValX / fValY;
}
int fnModu (int iValA,int iValB){ //menu 5
	return iValA % iValB;
}
/*int fnFactor (int iValA,int iValB){ //factor here menu 7
	return ;
}*/
int fnPower (float fValX,int iValB){ //power here menu 8
	return pow (fValX, iValB);
}

int fnSquare (int iValA){ //square root here menu 10
	return sqrt (iValA);
}