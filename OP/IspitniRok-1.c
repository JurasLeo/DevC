/*Potrebno je izraditi računalni program kojim se od korisnika traži unos podataka za n boca soka. 
Svaki se sok unosi sa slijedećim podacima: marka, cijena, kolicina. 
Sok  je zapis sa upravo navedenim komponentama. 
Komponenta ukupna_cijena dobiva se kroz proceduru Ukupno koja tu vrijednost vraća kroz argument. 
Procedura prima jedan i vraća vrijednost kroz 1 argument.
Ispisati po retcima sve podatke koje zapis sok sadrži, uključujući i ukupnu cijenu, 
te ispisati koji je sok najjeftiniji u obliku: Sok marke juicy je najjeftiniji, i košta 6 kn.  

Marka      cijena     kolicina     ukupno 

Juicy           6                 2            12 

Bravo           9                 1            9 
Ovu tablicu ispisati i u tekstualnu datoteku. */
#include<stdio.h>
typedef struct{
	char marka[20];
	float cijena,kolicina,ukupno;
}Sok;
Ukupno(Sok *ukupna_cijena){
	ukupna_cijena->ukupno=ukupna_cijena->kolicina*ukupna_cijena->cijena;
	
}
int main(){
	int n;
	printf("Unesite odredeni broj boca soka: ");
	scanf("%d",&n);
	
	Sok sokic[n],ukupna_cijena;
	int i;
	for(i=0;i<n;i++){
		printf("Unesite naziv %d. soka: ",i+1);
		scanf(" %s",&sokic[i].marka);
		printf("Unesite cijenu %d. soka: ",i+1);
		scanf("%f",&sokic[i].cijena);
		printf("Unesite kolicinu %d. soka: ",i+1);
		scanf("%f",&sokic[i].kolicina);
		Ukupno(&sokic[i]);
		}
	FILE *dat;
	dat=fopen("Sokovi.txt","w");
	fprintf(dat,"Marka      cijena     kolicina     ukupno ");
	printf("Marka      cijena     kolicina     ukupno ");
	for(i=0;i<n;i++){
		
		fprintf(dat,"\n %s     %.2f    %.2f     %.2f  ",sokic[i].marka,sokic[i].cijena,sokic[i].kolicina,sokic[i].ukupno);
		printf("\n %s     %.2f    %.2f     %.2f  ",sokic[i].marka,sokic[i].cijena,sokic[i].kolicina,sokic[i].ukupno);
		
	}
	int min;
	min=sokic[0].cijena;
	for(i=0;i<n;i++){
		if(sokic[0].cijena>sokic[i].cijena){
			min=sokic[i].cijena;
		}
	}
	fprintf(dat,"\nNajmanja cijena soka je %d",min);
	printf("\nNajmanja cijena soka je %d",min);
}
