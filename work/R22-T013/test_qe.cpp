#include <cassert>
#include <array>
#include <complex>
#include <cmath>
#include <stdexcept>
#include <iostream>
using namespace std;
array<complex<long double>,2> quadraticEquation(long double a,long double b,long double c){
    if(a==0) throw invalid_argument("a!=0");
    long double d=b*b-4*a*c;
    array<complex<long double>,2> s{0,0};
    if(d==0){ s[0]=s[1]=-b*0.5/a; return s;}
    if(d>0){ s[0]=complex<long double>{(-b-std::sqrt(d))*0.5/a,0}; s[1]=complex<long double>{(-b+std::sqrt(d))*0.5/a,0}; return s;}
    long double im=std::sqrt(-d)*0.5/a;
    s[0]=complex<long double>{-b*0.5/a, im}; s[1]=complex<long double>{-b*0.5/a, -im}; return s;
}
int main(){
    auto r1=quadraticEquation(1,-2,1); assert(r1[0]==complex<long double>(1,0));
    auto r2=quadraticEquation(1,4,5); 
    // complex roots -2 +/- i
    assert(r2[0].real()==-2 && (r2[0].imag()==1 || r2[0].imag()==-1));
    auto r3=quadraticEquation(1,0,-1);
    assert((r3[0].real()==1 && r3[1].real()==-1)||(r3[0].real()==-1 && r3[1].real()==1));
    return 0;
}
