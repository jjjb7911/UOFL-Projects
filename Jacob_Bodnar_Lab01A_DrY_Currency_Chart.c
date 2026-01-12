/*
Jacob Bodnar
Lab 2
8/26/25
Currency Conversion Chart
*/
#include <stdio.h>
int main () {

	float fCurrIn = 0;
	// input exchange rate const float name = w|e exchange rate
	const float cUsd_to_Gbp = 0.74; //USD to others
	const float cUsd_to_Usd = 1.00;
	const float cUsd_to_Eur = 0.88;
	const float cUsd_to_Aud = 1.54;
	const float cUsd_to_Chy = 7.15;
	const float cUsd_to_Jpy = 147.32;
	const float cGbp_to_Usd = 1.35; //GBP to others
	const float cGbp_to_Gbp = 1.00;
	const float cGbp_to_Eur = 1.16;
	const float cGbp_to_Aud = 2.07;
	const float cGbp_to_Chy = 9.64;
	const float cGbp_to_Jpy = 198.72;
	const float cEur_to_Usd = 1.17; //EUR to others
	const float cEur_to_Gbp = 0.86;
	const float cEur_to_Eur = 1.00;
	const float cEur_to_Aud = 1.79;
	const float cEur_to_Chy = 8.33;
	const float cEur_to_Jpy = 102.66;
	const float cAud_to_Usd = 0.65; //Aud to others
	const float cAud_to_Gbp = 0.48;
	const float cAud_to_Eur = 0.56;
	const float cAud_to_Aud = 1.00;
	const float cAud_to_Chy = 4.65;
	const float cAud_to_Jpy = 95.78;
	const float cChy_to_Usd = 0.14; //CHY to others
	const float cChy_to_Gbp = 0.10;
	const float cChy_to_Eur = 0.12;
	const float cChy_to_Aud = 0.22;
	const float cChy_to_Chy = 1.00;
	const float cChy_to_Jpy = 20.61;
	const float cJpy_to_Usd = 0.0067; //JPY to others
	const float cJpy_to_Gbp = 0.005;
	const float cJpy_to_Eur = 0.0058;
	const float cJpy_to_Aud = 0.01;
	const float cJpy_to_Chy = 0.048;
	const float cJpy_to_Jpy = 1.00;
	
	//const float c = ;

	printf("Please input an amount:\t");
	scanf("%f", &fCurrIn); //scanf include & printf no &
	printf("\nYou have input: %f", fCurrIn);
	//here comes the table
	printf("\n__________________________________________________________________________________\n");
	printf("		|   USD    |    GBP   |    EUR   |    AUD   |    CHY   |    JPY   |\n");
	printf("-----------------------------------------------------------------------------------\n");
	printf("	USD	| %8.2f | %8.2f | %8.2f | %8.2f | %8.2f | %8.2f |\n", fCurrIn * cUsd_to_Usd, fCurrIn * cUsd_to_Gbp, fCurrIn * cUsd_to_Eur, fCurrIn * cUsd_to_Aud, fCurrIn * cUsd_to_Chy, fCurrIn * cUsd_to_Jpy);
	printf("-----------------------------------------------------------------------------------\n");
	printf("	GBP	| %8.2f | %8.2f | %8.2f | %8.2f | %8.2f | %8.2f |\n", fCurrIn * cGbp_to_Usd, fCurrIn * cGbp_to_Gbp, fCurrIn * cGbp_to_Eur, fCurrIn * cGbp_to_Aud, fCurrIn * cGbp_to_Chy, fCurrIn * cGbp_to_Jpy);
	printf("-----------------------------------------------------------------------------------\n");
	printf("	EUR	| %8.2f | %8.2f | %8.2f | %8.2f | %8.2f | %8.2f |\n", fCurrIn * cEur_to_Usd, fCurrIn * cEur_to_Gbp, fCurrIn * cEur_to_Eur, fCurrIn * cEur_to_Aud, fCurrIn * cEur_to_Chy, fCurrIn * cEur_to_Jpy);
	printf("-----------------------------------------------------------------------------------\n");
	printf("	AUD	| %8.2f | %8.2f | %8.2f | %8.2f | %8.2f | %8.2f |\n", fCurrIn * cAud_to_Usd, fCurrIn * cAud_to_Gbp, fCurrIn * cAud_to_Eur, fCurrIn * cAud_to_Aud, fCurrIn * cAud_to_Chy, fCurrIn * cAud_to_Jpy);
	printf("-----------------------------------------------------------------------------------\n");
	printf("	CHY	| %8.2f | %8.2f | %8.2f | %8.2f | %8.2f | %8.2f |\n", fCurrIn * cChy_to_Usd, fCurrIn * cChy_to_Gbp, fCurrIn * cChy_to_Eur, fCurrIn * cChy_to_Aud, fCurrIn * cChy_to_Chy, fCurrIn * cChy_to_Jpy);
	printf("-----------------------------------------------------------------------------------\n");
	printf("	JPY	| %8.2f | %8.2f | %8.2f | %8.2f | %8.2f | %8.2f |\n", fCurrIn * cJpy_to_Usd, fCurrIn * cJpy_to_Gbp, fCurrIn * cJpy_to_Eur, fCurrIn * cJpy_to_Aud, fCurrIn * cJpy_to_Chy, fCurrIn * cJpy_to_Jpy);
	
	return 0;
}