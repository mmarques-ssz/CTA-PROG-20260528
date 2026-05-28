#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

int main(int argc, char** argv)
{
	int n;
	
	srand(time(NULL));
	
	for(int i=1; i<=10 ; i++)
	{
    	n = rand() ;
	    cout << n  << " - " << n%100 << endl;
	}
	
	
	return 0;
}