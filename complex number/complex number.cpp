#include<iostream>
#include<cmath>

using namespace std;

class Cpx{
public:
    float re;
    float im;
    
    Cpx(float re=.0f, float im=.0f): re(re), im(im){}
    
    ~Cpx(){}
    
    Cpx(const Cpx &orig): re(orig.re), im(orig.im){}
    
    void print()
        {
            cout<<this->re << ((this->im>=0)?"+":"") << this->im << "i\n";
        }
};

Cpx operator+(Cpx l, Cpx r){
    Cpx rez(l);
    rez.re += r.re;
    rez.im += r.im;
    return rez;
}

Cpx operator-(Cpx l, Cpx r){
    Cpx rez(l);
    rez.re -= r.re;
    rez.im -= r.im;
    return rez;
}

Cpx operator/(Cpx l, Cpx r){
    Cpx rez(l);
    float d = r.re * r.re + r.im * r.im;
    rez.re = (l.re * r.re + l.im * r.im) / d;
    rez.im = (l.im * r.re - l.re * r.im) / d;
    return rez;
}

Cpx operator*(Cpx l, Cpx r){
    Cpx rez(l);
    rez.re = l.re * r.re - l.im * r.im;
    rez.im = l.re * r.im + l.im * r.re;
    return rez;
}

Cpx operator~(Cpx l){
    Cpx rez(l);
    rez.re = sqrt(l.re * l.re + l.im * l.im);
    rez.im = 0;
    return rez;
}

int main(){
    
    Cpx x(1,2);
    Cpx y(x);
    x.print();
    (x+y).print();
    (x-y).print();
    (x/y).print();
    (x*y).print();
    (~x).print();
    return 0;
}

