#ifndef COMPLEX_H
#define COMPLEX_H

typedef struct Numero_Complexo {
double a;
double b;

} Complex;

typedef struct Forma_Polar {
double r;
double theta;
} Polar;


Polar polarize(Complex z);


int compare(Complex z, Complex w);

Complex soma(Complex z, Complex w);

Complex sub(Complex z, Complex w);

Complex mult(Complex z, Complex w);

Complex divid(Complex z, Complex w);

Complex conjug(Complex z);

double modulo(Complex);


void printC(Complex z);
void printP(Polar z);

#endif
