#include <stdio.h>
//#include <math.h> ?
/*
Jacob Bodnar
Lab 3 - 01A
9/02/25
Calculator
*/
//next lab will use functions consider using them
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
		printf("(1) Addition\n(2) Subtraction\n(3) Multiplication\n(4) Division\n(5) Modulus (integers only)\n(6) Test if prime (integers only)\n(7) Exit\nPlease choose an operation:\t"); // Menu starts here
		printf("\nWelcome please select an option:\t"); //Menu selection
		scanf("%d", &iMenuSel);
			if (iMenuSel == 1){
				printf("\nPlease input a value:\t");
				scanf("%f", &fValX);
				printf("\nPlease input a value:\t");
				scanf("%f", &fValY);
				printf("%f\n\n", fValX + fValY);
			}
			if (iMenuSel == 2){
			
				printf("\nPlease input a value:\t");
				scanf("%f", &fValX);
				printf("\nPlease input a value:\t");
				scanf("%f", &fValY);
				printf("%f\n\n", fValX - fValY);
			}
			if (iMenuSel == 3){
				printf("\nPlease input a value:\t");
				scanf("%f", &fValX);
				printf("\nPlease input a value:\t");
				scanf("%f", &fValY);
				printf("%f\n\n", fValX * fValY);
			}
			if (iMenuSel == 4){
				printf("\nPlease input a value:\t");
				scanf("%f", &fValX);
				printf("\nPlease input a value:\t");
				scanf("%f", &fValY);
				printf("%f\n\n", fValX / fValY);
			}
			if (iMenuSel == 5){
				printf("\nPlease input a value:\t");
				scanf("%d", &iValA);
				printf("\nPlease input a value:\t");
				scanf("%d", &iValB);
				printf("%d\n\n", iValA % iValB);
			}
			if (iMenuSel == 6){
				printf("\nPlease input a value:\t");
				scanf("%d", &iValA);
				//printf("\nPlease input a value:\t");
				//scanf("%d", &iValB);
				//printf("%d\n\n", iValA % iValB); //find prime here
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
	
	
		//printf("\nPlease input a value:\t");
		//scanf("%f", &fValX);
		//printf("\nPlease input a value:\t");
		//scanf("%f", &fValY);
			if (iMenuSel == 42){
				printf ("\nThe meaning of life and all things.\n");//easter egg
			}
	
	}while(iMenuSel != 7);
	return 0;
}