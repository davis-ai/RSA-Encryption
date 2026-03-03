#include <stdio.h>
#include <math.h>


int p = 1409, q = 2969, e = 2003;



// Modular Mulpticlicative Inverse : Naive method
// ( A * X ) % M = 1

int Mod_Inverse (int A, int M) {

	for ( int x = 1; x < M; x++ )
		if ( ((x % M) * (A % M)) % M == 1 )
			return x;
	return -1;
		
}

/*
 C = M^e Mod n 
 M = C^d Mod n

 n = p * q
 ϕ(n) = (p-1) * (q-1)

 e = Encryption exponent  where:

	     1 < e < ϕ(n)
	     gcd(e, Φ(n)) = 1
	     i.e e is co-prime with Φ(n) 


	 d = Decrytpion exponent  where:
	     (e * d) ≡ 1 Mod Φ(n)

	 */

	int n () { return p * q; };
	int phi () { return (p - 1) * (q - 1); }
	int power( int, int);


	int encrypt ( int );
	int decrypt ( int );



	int main() {

		int text;
		
		scanf("%d", &text);

		// Message
		printf("Original text : %d \n\n", text);
		
		// Ciphertext
		text = encrypt (text);
		printf("Ciphertext : %d \n", text);	

		
		// Decryption
		text = decrypt (text);
		printf("Decryption : %d \n", text);	

		return 0;

	}


	int encrypt ( int message ) {


		// message = (char) (power( (int)(message), e) % phi());
		
		return message = power( message, e ) % n(); 

	} 

	int decrypt( int ciphertext ) {


		int d = Mod_Inverse(e, phi());
		
		// ciphertext = (char) (power( (int)(ciphertext), d) % phi());
		
		 return ciphertext = power( ciphertext, d ) % n(); 

	 } 


	int power ( int base, int exponent ) {

		long long base_value = base % n();
		long long result = 1;

		if ( exponent < 0 )
		{
			base_value = 1 / base_value;
			exponent = -exponent;
		}


		while ( exponent > 0 )
		{
			if ( exponent & 1 )
				result = (result * base_value) % n();

			base_value = (base_value * base_value) % n();
			exponent >>= 1;
	}

	return (int) result;
}



