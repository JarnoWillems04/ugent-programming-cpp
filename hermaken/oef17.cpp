#include <memory>
#include <iostream>
#include <set>
#include <map>
#include <unordered_set>

using namespace std;

/*Header file*/
template <typename T>
ostream& operator<<(ostream &out, const vector<T> &v){
    for(int i = 0; i< v.size(); i++){
        out << v[i] << endl;
    }
    return out;
}

template<typename T>
ostream& operator<<(ostream& out, const set<T> & s) {
    for (const auto& elem : s) {
        out << "\"" << elem << "\", ";
    }
    return out;
}

template <typename T>
ostream& operator<<(ostream &out, const unordered_set<T> &s){
    for(const auto& e : s){
        out << "\"" << e << "\", ";
    }
    return out;
}

template <typename T, typename U>
ostream& operator<<(ostream &out, const map<T, U> &m){
    for(const auto & [k, v] : m){
        out<< k << " --> " << v << endl;
    }
    return out;
}

/*Breuk*/


int mijn_ggd(int a, int b) {
    if (a < 0 || b < 0)
        return mijn_ggd(abs(a),abs(b));
    if (b == 0)
        return a;
    return mijn_ggd(b,a%b);
}

class breuk{
    private:
        int teller;
        int noemer;
        void normaliseer();
    public:
        breuk(int a = 0, int b = 1);
        breuk operator+(const breuk &b) const;
        breuk operator-(const breuk &b) const;
        breuk& operator+=(const breuk &b);
        breuk& operator-=(const breuk &b);
        breuk& operator++();
        breuk operator++(int);
        breuk operator-() const;
        breuk operator+(int i) const;
        bool operator<(const breuk&) const;
        bool operator==(const breuk&) const;
        bool operator!=(const breuk&) const;

        friend ostream& operator<<(ostream &out, const breuk &b);
        friend istream& operator>>(istream &in, breuk &b);
        friend bool is_stambreuk(const breuk &b);
};

breuk::breuk(int a,int b){
    teller = a;
    noemer = b;
    normaliseer();
}

breuk breuk::operator+(const breuk &b) const {
    int t = teller*b.noemer + b.teller*noemer;
    int n = noemer*b.noemer;
    return breuk(t, n);
}

breuk breuk::operator-(const breuk &b) const {
    int t = teller*b.noemer - b.teller*noemer;
    int n = b.noemer*noemer;
    return breuk(t, n);
}

breuk& breuk::operator+=(const breuk &b){
    teller = teller*b.noemer + b.teller*noemer;
    noemer = noemer * b.noemer;
    normaliseer();
    return *this;
}

breuk& breuk::operator-=(const breuk &b){
    teller = teller*b.noemer - b.teller*noemer;
    noemer = noemer*b.noemer;
    normaliseer();
    return *this;
}

breuk& breuk::operator++(){
    teller = teller + noemer;
    normaliseer();
    return *this;
}

breuk breuk::operator++(int i){
    int t = teller + (noemer * i);
    return breuk(t, noemer);
}

breuk breuk::operator-() const {
    return breuk(teller * -1, noemer);
}

ostream& operator<<(ostream &out, const breuk &b){
    out << "[" << b.teller << "/" << b.noemer << "]";
    return out;
}

istream& operator>>(istream &in, breuk &b){
    in >> b.teller >> b.noemer;
    b.normaliseer();
    return in;
}

breuk breuk::operator+(int i) const {
    int t = teller + (noemer * i);
    return breuk(t, noemer);
}

breuk operator+(int i, const breuk &b){
    return b+i;
}

bool breuk::operator<(const breuk &b) const{
    return teller/noemer < b.teller/b.noemer;
}

bool breuk::operator==(const breuk &b) const {
    return teller == b.teller && noemer == b.noemer;
}

bool breuk::operator!=(const breuk &b) const {
    return !operator==(b);
}

bool is_stambreuk(const breuk &b) {
    return b.teller == 1;
}

void breuk::normaliseer(){
    int ggd = mijn_ggd(teller, noemer);
    teller = teller / ggd;
    noemer = noemer /ggd;
    if (noemer < 0){
        teller = teller * -1;
        noemer = noemer * -1;
    }
}

/*main file*/

#include <iostream>
#include <cmath>
#include <set>
// #include "breuk.cpp"
using namespace std;

void deel1() {
    breuk a(2,5);
    breuk b(1,-2);
    cout << a << " + " << b << " = ";
    cout << (a+b) << " [-1/10 ?]" << endl;
    cout << "De tegengestelde breuk van " << a << " is " << -a << " [-2/5 ?]." << endl;

    breuk f = a + b;
    cout << "De som van " << a << " en " << b << " is " << f << " [-1/10 ?]" << endl;
    breuk g(f);
    cout << "en dat is gelijk aan de breuk " << g  << " [-1/10 ?]." << endl;

    cout << a << " - " << b << " = ";
    cout << (a-b) << " [9/10 ?]" << endl;
    cout << a << " += " << b << " geeft als resultaat dat de breuk " << a << " verandert in ";
    a += b;
    cout << a << " [-1/10 ?]" << endl;
    cout << a << " -= " << b << " geeft als resultaat dat de breuk " << a << " verandert in ";
    a -= b;
    cout << a << " [2/5 ?]" << endl;

    cout << "Ik verhoog nu de breuk a=" << a  << " met 2 eenheden; dan is a=";
    cout << ++(++a) << " [12/5 ?]" << endl;

    cout << "Na dit uitschrijven zal b=" << b++  << " ook met een eenheid verhoogd zijn, nl. ";
    cout << "b=" << b << " [1/2 ?]" << endl;

    breuk c(2,3);
    breuk d(3,4);
    breuk e(1,2);
    (c -= d) += e;
    cout << "Indien hier 5/12 staat, heb je de operatoren -= en += goed geschreven: " << c << endl;
}

void deel2() {
    breuk d(2,10);
    breuk e(3);

    cout << d << " is stambreuk: " << is_stambreuk(d) << endl;

    breuk f(3,4);
    cout << endl << "We starten van een breuk, en tellen er telkens een eenheid bij op: " << endl << endl;
    for (int i=0; i<10; i++) {
        cout  << i << " meer dan " <<  f << " is " << (i+f) << " = " << (f+i) << endl;
    }

    cout << endl << "Al deze breuken in een verzameling: " << endl;
    set<breuk> verz;
    for (int i=0; i<10; i++) {
        verz.insert(i+f);
        verz.insert(f+i);
    }
    for (const breuk &b : verz){
        cout << b << endl;
    }
}

void deel3() {
    breuk a(13,12);
    breuk b(2);
    breuk c;
    cout << endl << "Geef c op (onder de vorm teller noemer): ";
    cin >> c;
    if (a == c)
        cout << a << " is gelijk aan " << c  << endl;
    if (a != c)
        cout << a << " is niet gelijk aan " << c  << endl;
}

int main() {
    deel1();
    deel2();
    deel3();
    return 0;
}