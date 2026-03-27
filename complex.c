#include "complex.h"
#include <math.h>
#include <stdio.h>

int compare(Complex z, Complex w) {
int flag=0;
if (z.a==w.a && z.b==w.b) flag=1;
return flag;
}

Complex conjug(Complex z) {
Complex K;
K.a= z.a;
K.b= z.b*-1;
return K;
}


Complex soma(Complex z, Complex w) {
Complex K;
K.a= z.a+w.a;
K.b= z.b+w.b;

return K;
}

Complex sub(Complex z, Complex w) {
Complex K;
K.a= z.a-w.a;
K.b= z.b-w.b;

return K;
}

Complex mult(Complex z, Complex w) {
Complex K;
K.a= (z.a*w.a)+(w.b*z.b*-1);
K.b= (z.a*w.b)+(z.b*w.a);

return K;
}

Complex divid(Complex z, Complex w) {
Complex K;

double denominador= (w.a*w.a)+(w.b*w.b);
z=mult(z,conjug(w));
K.a= z.a/denominador;
K.b= z.b/denominador;
return K;
}

double modulo(Complex z) {
double r=sqrt((z.a*z.a)+(z.b*z.b));
return r;
}



Polar polarize(Complex z) {
Polar K;
K.r= modulo(z);
K.theta= atan2(z.b,z.a);
return K;
}

void printC(Complex z) {
printf("%g", z.a);
if(z.b>=0) printf("+%gi", z.b);
else printf("%gi", z.b);
}

void printP(Polar z) {
printf("%g(%g", z.r, cos(z.theta));
if(sin(z.theta)>=0) printf("+%gi)", sin(z.theta));
else printf("%gi)", sin(z.theta));
}

