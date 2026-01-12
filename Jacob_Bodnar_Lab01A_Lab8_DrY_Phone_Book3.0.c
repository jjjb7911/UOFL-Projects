//alphabeticaly sort no string comp by first or last case insensative, use strcasecmp!!! NOT strcmp
//search by name "bubble sort" (or qsort) by first and last swap whole struct like int
//randomly select single contact similar to delete contact func but display instead srand(time(NULL);
//delete whole contact list basicaly free memory or set whole list to 0 use realoc to resize
//do while for menu
//
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>
#include <strings.h>

/*Jacob Bodnar 
Lab 8 - 01A
10/26/25
Phone Book 3.0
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
void sortCon (Con *cons, int iMath);
void searchCon (Con *cons, int iMath);
void randomCon (Con *cons, int iMath);
void deleteALLCon (Con **cons, int *iMath);
int saveCon (Con *cons, const char *fileL, int *iMath);
int loadCon (Con **cons, const char *fileL, int *iMath);

int main(){
    int iMath = 0;
    int iMenuSel;
    char fileL [256];
    Con *cons = NULL;

//Menu time
    do {
        puts("Phone Book Application");
        puts(" 1) Add Contact");
        puts(" 2) Delete Contact");
        puts(" 3) Show Phone Book");
        puts(" 4) Sort Phone Book (By First or Last)");
        puts(" 5) Search for a Friend.");
        puts(" 6) Random Friend!");
        puts(" 7) Delete ALL Contacts!");
        puts(" 8) Save Contacts To File");
        puts(" 9) Load Contacts From File");
        puts(" 0) Exit");
        printf("What do you want to do: ");
        scanf("%d", &iMenuSel);
        int ms; while ((ms = getchar()) != '\n' && ms != EOF) {}

        switch (iMenuSel) {
        case 1: addCon(&cons, &iMath); break;
        case 2: deleteCon(&cons, &iMath); break;
        case 3: showCon(cons, iMath); break;
        case 4: sortCon(cons, iMath); break;
        case 5: searchCon(cons, iMath); break;
        case 6: randomCon(cons, iMath); break;
        case 7: deleteALLCon(&cons, &iMath); break;
        case 8:
    			printf("Enter path (Enter for default): ");
    			fgets(fileL, sizeof (fileL), stdin);
    			fileL[strcspn(fileL, "\n")] = '\0';
    			if (saveCon(cons, fileL, &iMath)) printf("Saved!\n");
    			else printf("Save failed!\n"); break;
    	case 9:
    			printf("Enter path (Enter for default): ");
    			fgets(fileL, sizeof (fileL), stdin);
    			fileL[strcspn(fileL, "\n")] = '\0';
    			if (loadCon(&cons, fileL, &iMath)) printf("Loaded!\n");
    			else printf("Load failed!\n"); break;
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

//Sort Bubble tempermental
void sortCon (Con *cons, int iMath){
	if (iMath<= 1 || cons == NULL){
		printf("Not Enough Contacts!\n");
		return;
	}
	char cSel [8];
	printf("Sort By First (F) or Last (L): ");
	if (fgets(cSel, (int) sizeof (cSel), stdin)==NULL) cSel [0]='\0';
	else cSel[strcspn(cSel, "\n")] ='\0';
	int byFirst =(cSel[0] == 'f' || cSel[0] == 'F' || cSel [0]== '\0');
	int iSwap;
	for (int iPass = 0; iPass<iMath-1; ++iPass){
		iSwap=0;
		for (int t=0;t<iMath-1-iPass;++t){
			const char *a = byFirst ? cons[t].first : cons[t].last;
			const char *b = byFirst ? cons[t+1].first : cons[t+1].last;
			int iComp;
			if (a==NULL && b==NULL) iComp =0;
			else if (a==NULL) iComp =1;
			else if (b==NULL) iComp =-1;
			else iComp = strcasecmp(a,b);
			if(iComp>0){
				Con tmp=cons[t];
				cons[t]=cons[t+1];
				cons[t+1]=tmp;
				iSwap=1;
			}
		}
		if (!iSwap) break;
	}
	printf("Contacts Sorted!\n");
}
//search Contacts
void searchCon (Con *cons, int iMath){
	if (iMath==0||cons==NULL){
		printf("No Contacts\n");
		return;
	}
	char cfirst[firstL];
	char clast[lastL];
	printf("Enter First Name: ");
	if(fgets(cfirst, (int)sizeof(cfirst),stdin)==NULL) cfirst[0]='\0';
	else cfirst[strcspn(cfirst,"\n")]='\0';
	printf("Enter Last Name: ");
	if(fgets(clast, (int)sizeof(clast),stdin)==NULL) clast[0]='\0';
	else clast[strcspn(clast, "\n")]='\0';
	for (int i=0;i<iMath;++i){
		if (cons[i].first == NULL) continue;
		if (strcasecmp(cons[i].first,cfirst) !=0) continue;
		if (cons[i].last==NULL && clast[0] !='\0') continue;
		if (clast[0] !='\0' && strcasecmp(cons[i].last,clast) !=0) continue;
		printf("Found Contact:%s\n%s\n#%s\n", cons[i].first?cons[i].first:"None",cons[i].last?cons[i].last:"None",cons[i].phone?cons[i].phone:"None");
		return;
	}
	printf("Contact Not Found\n");
}
//contact roulette
void randomCon (Con *cons, int iMath){
	if (iMath==0||cons==NULL){
		printf("No Contacts\n");
		return;
	}
	srand(time(NULL));
	int tim=rand() % iMath;
	printf("Try this Contact!:%s\t%s\t#%s\n",cons[tim].first?cons[tim].first:"None",cons[tim].last?cons[tim].last:"None",cons[tim].phone?cons[tim].phone:"None");
}
//Delete whole phonebook
void deleteALLCon (Con **cons, int *iMath){
	for (int i=0;i<*iMath;++i){
		free((*cons)[i].first);
		free((*cons)[i].last);
		free((*cons)[i].phone);
	}
	free(*cons);
	*cons=NULL;
	*iMath=0;
	printf("All Contacts Deleted!\n");
}
// Save to file
int saveCon(Con *cons, const char *fileL, int *iMath) {
    const char *filename = (fileL && *fileL) ? fileL : "contacts.txt";
    FILE *f = fopen(filename, "w");
    if (!f) {
        printf("Error: could not open %s for writing.\n", filename);
        return 0;
    }

    for (int i = 0; i < *iMath; i++) {
    	if (cons[i].add)
        fprintf(f, "%s\t%s\t%s\n", cons[i].first, cons[i].last, cons[i].phone);
    }
    fclose(f);
    return 1;
}
// Load from file
int loadCon(Con **cons, const char *fileL, int *iMath) {
    const char *filename = (fileL && *fileL) ? fileL : "contacts.txt";
    FILE *f = fopen(filename, "r");
    if (!f) {
        printf("Error: could not open %s for reading.\n", filename);
        return 0;
    }
    deleteALLCon(cons, iMath);
    char first[firstL], last[lastL], phone[phoneL];
    while (fscanf(f, "%s\t%s\t%s", first, last, phone) == 3) {
    	Con *tmp = realloc(*cons, (*iMath+1)*sizeof(Con));
    	if (!tmp) break;
    	*cons=tmp;
    	(*cons)[*iMath].first=calloc(strlen(first)+1, sizeof(char));
		(*cons)[*iMath].last=calloc(strlen(last)+1, sizeof(char));
		(*cons)[*iMath].phone=calloc(strlen(phone)+1, sizeof(char));
		strcpy((*cons)[*iMath].first,first);
		strcpy((*cons)[*iMath].last,last);
		strcpy((*cons)[*iMath].phone,phone);
		(*cons)[*iMath].add=1;
		(*iMath)++;
    }
    fclose(f);
    return 1;
}