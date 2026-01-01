#include <stdio.h>

int HITUNG(int n);

int main(){
	int N, FACT ;
	printf (" input bilangan N = " );
	scanf ( "%d" , &N);
	FACT = HITUNG (N);
	printf (" factorial dari %d = %d\n", N, FACT);
	return 0;
}
	
int HITUNG ( int n){
	if (n == 0)
		return 1;
	else
		return n * HITUNG (n - 1);
}
	
