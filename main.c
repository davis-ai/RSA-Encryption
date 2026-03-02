#include <stdio.h>
#include <math.h>


double p = 2.0000, q = 5.0000, e = 3.0000;



// Modular Mulpticlicative Inverse : Naive method
// ( A * X ) % M = 1

double Mod_Inverse (double A, double M) {

	for ( double x = 1; x < M; x++ )
		if ( ((x % M) * (A % M)) % M == 1 )
			return x;
	return -1;
		
}

/*
 C = M^e Mod ϕ(n) 
 M = C^d Mod ϕ(n)

 n = p * q
 ϕ(n) = (p-1) * (q-1)

 e = Encryption exponent  where:

     1 < e < ϕ(n)
     gcd(e, Φ(n)) = 1
     i.e e is co-prime with Φ(n) 


 d = Decrytpion exponent  where:
     (e * d) ≡ 1 Mod Φ(n)

 */

double phi_ ( double P, double Q ) { return (P - 1) * (Q - 1); }

void encrypt ( char );
void decrypt ( char );


const double phi = phi_(p, q);

int main() {

	char text = 'A';
	
	// Ciphertext
	encrypt (text);
	printf("Ciphertext : %c \n", text);	

	
	// Decryption
	decrypt (text);
	printf("Decryption : %c \n", text);	

	return 0;

}


void encrypt ( char message ) {


	message = (char) (pow( (double)(message), e) % phi);

} 

void decrypt ( char ciphertext ) {


	double d = Mod_Inverse(e, phi);
	
	ciphertext = (char) (pow( (double)(ciphertext), d) % phi);

 } 






