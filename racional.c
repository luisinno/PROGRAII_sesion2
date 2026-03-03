/* Fuente: RACIONAL.C
   Programa: ARITMETICA BASICA CON NUMEROS RACIONALES
   DescripciÛn: Este programa permite operar con n˙meros racionales. Un n˙mero racional 
   se caracteriza por estar expresado con un denominador y un denominador.
   Las operaciones que contempla son:
     - suma
     - resta
     - producto
     - divisiÛn
   Adem·s utiliza una funciÛn para proporcionar siempre la expresiÛn irreducible del n˙mero
   racional
*/

#include <stdio.h>
#include <math.h>
#include <ctype.h>

/* ---------------------------------------------------------- */
/* Definiciones globales                                      */
/* ---------------------------------------------------------- */
typedef struct {
   int num;   /* Numerador   */
   int denom; /* Denominador */
} Racional;

/* ---------------------------------------------------------- */
/* Prototipos                                                 */
/* ---------------------------------------------------------- */
   void moduloPrincipal (void);
   void Presentacion (void);
   void leerRacional (Racional *);
   void mostrarRacional (Racional);

// -----------------------------------------------------------------------
// Lo habitual es que las 4 funciones tuvieran prototipos similares, 
// en este caso se han hecho diferentes para poder practicar con las dos
// formas en que la funciÛn puede devolver el resultado
// -----------------------------------------------------------------------
// Devuelve el resultado en una estructura recibida por referencia
   void sumaRacional (Racional, Racional, Racional *);
   void restaRacional (Racional, Racional, Racional *);
// Devuelve el resultado como valor de retorno
   Racional multiplicaRacional (Racional, Racional);
   Racional divideRacional (Racional, Racional);

   void simplificaRacional (Racional *);
   int mcd (int, int);
    
/* ---------------------------------------------------------- */
   int main (void) {
/* ---------------------------------------------------------- */
     char respuesta;
  
     Presentacion();
     do
       { printf("\n");
         moduloPrincipal();
	     printf("\n");
	     do
	       { printf("øOtra ejecuciÛn (S/N)?: ");
	         fflush(stdin); /* Limpia el buffer de teclado */
	         respuesta = toupper(getchar());
	       }
	     while (respuesta != 'S' && respuesta != 'N');

       }
     while (respuesta != 'N');
     
     printf("\n");
     return 0;
     
} /* Fin del main */


/* ---------------------------------------------------------- */
   void moduloPrincipal (void) {
/* ---------------------------------------------------------- */   	
     Racional rac1, rac2, rsum, rres, rprod, rdiv;
  
     printf("Introduzca el primer n˙mero racional:\n");
     leerRacional(&rac1);
     printf("Introduzca el segundo n˙mero racional:\n");
     leerRacional(&rac2);
          
     printf("\n");
     sumaRacional (rac1, rac2, &rsum);
     printf("Suma.......: ");
     mostrarRacional(rsum);
     printf("\n");

     restaRacional (rac1, rac2, &rres);
     printf("Resta......: ");
     mostrarRacional(rres);
     printf("\n");
     
     rprod = multiplicaRacional (rac1, rac2);
     printf("Producto...: ");
     mostrarRacional(rprod);
     printf("\n");
     
     rdiv = divideRacional (rac1, rac2);
     printf("DivisiÛn...: ");
     mostrarRacional(rdiv);
     printf("\n");
}

/* ---------------------------------------------------------- */
   void Presentacion (void) {
/* ---------------------------------------------------------- */
     puts("ARITMETICA BASICA CON NUMEROS RACIONALES");
     puts("========================================");
     puts("");
     puts("Realiza la suma, resta, producto y divisiÛn de n˙meros racionales");
     puts("Siempre presenta la expresiÛn irreducible del n˙mero racional");
     puts("");
}

/* ---------------------------------------------------------- */
   void leerRacional (Racional *r) {
/* ---------------------------------------------------------- */

}

/* ---------------------------------------------------------- */
   void sumaRacional (Racional a, Racional b, Racional *r) {
/* ---------------------------------------------------------- */

   Racional c;
   c.num=a.num * b.denom + b.num * a.denom;
   c.denom=a.denom * b.denom;
   simplificaRacional(&c);
   r->num=c.num;
   r->denom=c.denom;   
}


/* ---------------------------------------------------------- */
   void restaRacional (Racional a, Racional b, Racional *r) {
/* ---------------------------------------------------------- */
//otra forma distinta a SumaRacional, sin definir la estructura local, si pones &, pones la direccion de memoria, lo que queremos es el contenido de la direccion de memoria, por eso no se pone &
    r->num=a.num * b.denom - b.num * a.denom;
    r->denom=a.denom * b.denom;
    simplificaRacional(r);

}


/* ---------------------------------------------------------- */
   Racional multiplicaRacional (Racional a, Racional b) {
/* ---------------------------------------------------------- */
    Racional c;
    c.num=a.num * b.num;

}


/* ---------------------------------------------------------- */
   Racional divideRacional (Racional a, Racional b) {
/* ---------------------------------------------------------- */


}


/* ---------------------------------------------------------- */
   void mostrarRacional (Racional r) {
/* ---------------------------------------------------------- */
     printf("%3d", r.num);
     if (r.denom != 1)
       printf(" /%3d", r.denom);
}


/* ---------------------------------------------------------- */
   void simplificaRacional (Racional *r) {
/* ---------------------------------------------------------- */
// Calcula el mcd del numerador y del denominador
// Divide numerador y denominador por su mcd
// Si la fraccion debe llevar signo negativo (num*dem <0)
//    entonces el signo se coloca al numerador 



}



/* ---------------------------------------------------------- */
   int mcd (int a, int b) {
/* ---------------------------------------------------------- */
/* Calcula el m·ximo com˙n dividor de a y b */
/* Precisa que b sea distinto de cero       */
/* Precisa que a > b                        */

    int temp, c;
    a = abs(a);
    b = abs(b);



    if (a ==0 || b == 0)
        return 1;


    if (b > a)
    {   temp = a;
        b = a;
        a = temp;
    }
   


    c = a % b;
    while (c != 0)
    {   a = b;
        b = c;
        c = a % b;
    }   
}