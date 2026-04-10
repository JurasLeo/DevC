/*Kreirajte zapis serija koji omogućava unos podataka o serijama: naziv serija, broj sezona, vaša ocjena za seriju, imdb ocjena serije. 
Također svaki film ima opis da li je vasa ocjena viša, manja ili jednaka od imdb ocjene.
To se radi pomoću funkcije naziva komentar koja uzima argument tipa zapis te vraća kroz argument vrijednost stringa opis
(koristiti funkciju strcpy() koji neki string, npr „manja“ umeće u varijablu tipa string. 
U programu se unosi n različitih serija kao u primjeru:  

Serija                             broj sezona         vasa ocjena          imdb                           opis    

Arrow                               3                                5	                7.5                          manja   

CSI                                    10                             6	                6.5                           manja   

Scandal                               7                            9	                 8.7                           veca   

    

Također se ispisuje prosječna imdb ocjena ali u tekstualnu datoteku. */
#include<stdio.h>
#include<string.h>
typedef struct{
	char naziv[20],opis[10];
	int broj_sezona;
	float vasa_ocjena,imbd;
}serija;
komentar(serija *y){
	if(y->vasa_ocjena>y->imbd){
		strcpy(y->opis,"Veca");
	}
	else if(y->vasa_ocjena<y->imbd){
		strcpy(y->opis,"Manja");
	}
	else
	strcpy(y->opis,"Jednaka");
}
int main(){
	int n;
	printf("Unesite koliko serija zelite: ");
	scanf("%d",&n);
	serija y[n];
	int i;
	for(i = 0;i<n;i++){
		printf("Unesite naziv %d. serije: ",i+1);
		scanf(" %s",&y[i].naziv);
		printf("Unesite broj sezona %d. serije: ",i+1);
		scanf("%d",&y[i].broj_sezona);
		printf("Unesite vasu ocjenu %d. serije: ",i+1);
		scanf("%f",&y[i].vasa_ocjena);
		printf("Unesite imbd ocjenu %d. serije: ",i+1);
		scanf("%f",&y[i].imbd);
		komentar(&y[i]);
	}
	printf("Serija                    broj sezona                         vasa ocjena                             imdb                                  opis");
	for(i = 0;i<n;i++){
		printf("\n %s            %d                %.2f                                   %.2f                  %s",y[i].naziv,y[i].broj_sezona,y[i].vasa_ocjena,y[i].imbd,y[i].opis);
		
	}
}
