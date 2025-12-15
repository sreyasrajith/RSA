#include<stdio.h>
#include<math.h>

int p, q, e, n, d;

int gcd(int a, int b){
    for(int i = b; i > 0; i--){
        if(a % i == 0 && b % i == 0){
            return i;
        }
    }
}

int power(int a, int b){
    int temp = 1;
    for(int i = 0; i < b; i++){
        temp = temp * a;
    }
    return temp;
}

void encrypt(){
    int msg, cipher;
    printf("\nenter the plain text:");
    scanf("%d", &msg);
    cipher = (power(msg, e)) % n;
    printf("\nCipher text is %d", cipher);
}

void decrypt(){
    int msg, cipher;
    printf("\nenter the cipher text:");
    scanf("%d", &cipher);
    msg = (power(cipher, d)) % n;
    printf("plain text is %d", msg);
}

void main(){
    printf("enter the value of p and q:");
    scanf("%d\n%d", &p, &q);

    n = p * q;
    int phi = (p - 1) * (q - 1);

    for(int i = 2; i < phi; i++){
        if(gcd(i, phi) == 1){
            e = i;
            break;
        }
    }

    printf("value of e = %d\n", e);

    int j = 1;
    while(1){
        if((j * e) % phi == 1){
            d = j;
            break;
        }
        j++;
    }

    printf("\nvalue of d = %d", d);

    int ch;
    printf("\n1.Encryption\n2.Decryption\n");

    while(1){
        printf("\nenter the choice:");
        scanf("%d", &ch);

        switch(ch){
            case 1:
                encrypt();
                break;
            case 2:
                decrypt();
                break;
            default:
                printf("invalid choice");
                break;
        }
    }
}
