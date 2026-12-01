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

    void print() const {
        cout << this->re << ((this->im >= 0)?"+":" ") << this->im << "i\n";
    }

    Cpx& operator=(const Cpx& orig){
        this->re = orig.re;
        this->im = orig.im;
        return *this;
    }

    Cpx& operator+=(const Cpx& a){
        this->re += a.re;
        this->im += a.im;
        return *this;
    }

    Cpx& operator-=(const Cpx& a){
        this->re -= a.re;
        this->im -= a.im;
        return *this;
    }

    Cpx& operator*=(const Cpx& a){
        float r = this->re;
        float i = this->im;
        this->re = r*a.re - i*a.im;
        this->im = r*a.im + i*a.re;
        return *this;
    }

    Cpx& operator/=(const Cpx& a){
        float r = this->re;
        float i = this->im;
        float d = a.re * a.re + a.im * a.im;
        this->re = (r*a.re + i*a.im) / d;
        this->im = (i*a.re - r*a.im) / d;
        return *this;
    }

    Cpx& operator++(){
        this->re++;
        return *this;
    }

    Cpx operator++(int){
        Cpx t(*this);
        this->re++;
        return t;
    }

    Cpx& operator--(){
        this->re--;
        return *this;
    }

    Cpx operator--(int){
        Cpx h(*this);
        this->re--;
        return h;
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

bool operator==(const Cpx& r, const Cpx& i){
    return r.re == i.re && r.im == i.im;
}

bool operator!=(const Cpx& r, const Cpx& i){
    return !(r == i);
}

ostream& operator<<(ostream& out, const Cpx& obj){
    out << obj.re << ((obj.im >= 0) ? "+" : "") << obj.im << "i";
    return out;
}

istream& operator>>(istream& in, Cpx& obj){
    in >> obj.re >> obj.im;
    return in;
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

    
    Cpx a(3,4), b(1,-2);
    a += b;  cout << a << "\n";
    a -= b;  cout << a << "\n";
    a *= b;  cout << a << "\n";
    a /= b;  cout << a << "\n";

    cout << ++a << "\n";
    cout << a++ << "\n";
    cout << a << "\n";
    cout << --a << "\n";
    cout << a-- << "\n";
    cout << a << "\n";

    cout << (a == a) << "\n";
    cout << (a != b) << "\n";

    return 0;
}

