//must be able to check if contact exists before deletetion, must be of varied size for all array so infinate size and name length ect
// make sure to free memory once you do exit option or when needed
// create menu 4 operations (enter, delete, check all contacts, exit) , 3 inputs first name last name phone number,
//uses all whe have learned so far
//track raw dynamic array expected see tutorial github, option 1 eats memory avoid
//have small initial capacity, have minimal possible memory
//will need malloc OR calloc
// 
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
/*Jacob Bodnar
Lab 6 - 01A
9/23/25
Phone Book
*/
#define firstL 50
#define lastL 50
#define phoneL 20
//pre declarations
typedef struct {
    char *first;
    char *last;
    char *phone;
    int add;
} Con;

void addCon (Con **cons, int *iMath);
void deleteCon (Con **cons, int *iMath);
void showCon (Con *cons, int iMath);
void freeCon (Con *cons,int iMath);

int main(){
    int iMath = 0;
    int iMenuSel;
    Con *cons = NULL;

//Menu time
    do {
        puts("Phone Book Application");
        puts(" 1) Add Contact");
        puts(" 2) Delete Contact");
        puts(" 3) Show phone book");
        puts(" 0) Exit");
        printf("What do you want to do: ");
        scanf("%d", &iMenuSel);
        int ms; while ((ms = getchar()) != '\n' && ms != EOF) {}

        switch (iMenuSel) {
        case 1: addCon(&cons, &iMath); break;
        case 2: deleteCon(&cons, &iMath); break;
        case 3: showCon(cons, iMath); break;
        case 0: break;
        default: printf("Please try something else.\n");
        }
    } 
	while (iMenuSel != 0);
	freeCon(cons,iMath);
    return 0;
}
//function time!
// add contact here
void addCon(Con **cons,int *iMath) {
	char cfirst [firstL];
	char clast [lastL];
	char cphone [phoneL];
	
	printf ("Enter Contact's First Name:\t");
	fgets(cfirst, firstL, stdin);
	cfirst[strcspn(cfirst,"\n")] = '\0';
	
	printf ("Enter Contact's Last Name: \t");
	fgets(clast,lastL, stdin);
	clast[strcspn(clast, "\n")] = '\0';
	
	printf ("Enter Contact's Phone Number:\t");
	fgets(cphone, phoneL, stdin);
	cphone[strcspn(cphone, "\n")] = '\0';
	
	Con *tmp=realloc(*cons,(*iMath+1)*sizeof(Con));
	*cons=tmp;
	(*cons)[*iMath].first=calloc(strlen(cfirst)+1, sizeof(char));
	(*cons)[*iMath].last=calloc(strlen(clast)+1, sizeof(char));
	(*cons)[*iMath].phone=calloc(strlen(cphone)+1, sizeof(char));
	strcpy((*cons)[*iMath].first,cfirst);
	strcpy((*cons)[*iMath].last,clast);
	strcpy((*cons)[*iMath].phone,cphone);
	(*cons)[*iMath].add=1;
	(*iMath)++;
	printf("Contact added!\n");
	
}



//delete contact here tempermental
void deleteCon(Con **cons, int *iMath){
	char cfirst[firstL];
	printf("Enter First Name of Contact You Wish to Delete:\t");
	fgets(cfirst,firstL,stdin);
	cfirst[strcspn(cfirst,"\n")] = '\0';
	
	for (int i = 0;i<*iMath;i++) {
		if ((*cons)[i].add && strcmp((*cons)[i].first, cfirst)==0){
			(*cons)[i].add =0;
			printf("Contact Deleted!\n");
			return;
		}
	}
	printf("Try Again.\n");
}

//print contacts here
void showCon(Con *cons, int iMath){
	printf("Your Contacts:\n");
	for (int i=0;i<iMath;i++){
		if (cons[i].add){
			printf("First: %s\nLast: %s\nPhone Number: %s\n",cons[i].first, cons[i].last, cons[i].phone);
		}
	}
}

//free memory
void freeCon(Con *cons,int iMath){
	for (int i=0; i<iMath; i++){
		free(cons[i].first);
		free(cons[i].last);
		free(cons[i].phone);
	}
	free(cons);
}