/*. Napisati program koji za n studenata (n se unosi proizvoljno) ispisuje kompletnu ocjenu (zapis) koja se sastoji (ima komponente) od bodova (validacija-ne smije biti >100 i <0), 
ocjene u numeričkom obliku (1-5), slova (x za nedovoljan, a-izvrstan,…e i d za dovoljan), te opisne ocjene(dovoljan, dobar,…izvrstan). 
Procedurom unos se unese n bodova od ocjene (procedura uzima polje zapisa ocjena te se unosi samo komponenta bodovi). 
Procedura naziva potpuna_ocjena na temelju bodova ocjene kroz argument vraća ocjenu u numeričkom obliku, slovčanu i tekstualnu. 
Koristiti funkciju strcpy za pridruživanje nekog konkretnog stringa(npr „nedovoljan“) komponenti opisna ocjena. 
Ispisati podatke za n studenta.Primjer ispisa nakon unosa i poziva procedura: 

Bodovi       Brojcana        Slovcana        Opisna 

34                    1                     x              nedovoljan 

67                   3                      c                 dobar 

82                   5                     a                izvrstan */
#include<stdio.h>
typedef struct{
	float bodovi;
	int ocjena;
	char slovo[10],opis[20];
}zapis;
int main(){
	int n,i=0;
	printf("Unesite broj studenata: ");
	scanf("%d",&n);
	zapis ocjena[n];
for(int i=0;i<n;i++){
	do{
		printf("Unesite broj bodova %d. studenta:",i+1);
		scanf("%f",&ocjena[i].bodovi);
	}while(ocjena[i].bodovi<0 && ocjena[i].bodovi>100);
	
}
	
}