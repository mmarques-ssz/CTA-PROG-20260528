/*
   Este é o jogo do Acertou: Perdeu"
   DESENVOLVIDO POR MARCO AURELIO
   Data: 28/05/26 -Lab. 213
*/

#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

int main(int argc, char** argv)
{
	int oculto;
	int li;
	int ls;
	int vez;
	int palpite;
	int qtde;
	
	// Inicializa os limites e a vez
	li = 1;
    ls = 100;
    vez = 1;
    
    // Entra com o numero oculto
    /*
	do
	{
   	   cout << "Jogador neutro, informe numero entre 1 e 100: ";
 	   cin >> oculto;
	}
	while (oculto <= li || oculto >= ls);
	*/
	srand(time(NULL));
	oculto =  rand() % 100;
	
	do
	{
   	   cout << "Quantos jogadores vao participar? (2..5): ";
 	   cin >> qtde;
	}
	while (qtde < 2 || qtde > 5);
	
    // Representa o LOOPING principal do programa
    do
    {
    	// Entra com o palpite
		do
	    { 
   	        cout << "Jogador " << vez << ", informe numero entre " << li << " e " << ls << ": ";
 	        cin >> palpite;
     	}
     	while (palpite <= li || palpite >= ls);
     	
     	// Verifica o palpite e ajusta os limites / Fim de jogo
     	if (palpite < oculto)
		 {
		 	// Ajusta Limite inferior
		 	li = palpite;
		 }
		 else
		 {
			 if (palpite > oculto)
			 {
			 	// Ajusta Limite superior
			 	ls = palpite;
			 }
			 else
			 {
  		 	     // Informa que perdeu			 	
				 cout << "Parabens jogador " << vez << ", voce perdeu!!!" << endl;
			 }
		 }
		 
       vez = vez + 1;
       if (vez > qtde)
	   {
	   	vez = 1;
	   }
	   
	}
	while (palpite != oculto);
	// Fim do LOOPING principal
	
	return 0;
}