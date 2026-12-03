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

/*MAIN*/


template <typename T>
class container {
    private:
        set<T> elementen;
        string naam;
    public:
        container(){};
        container(const T * s,int n ,const string & name);
        container& operator+=(char c);
        container operator*(const container & c) const;

         template<typename U>
        friend ostream& operator<<(ostream &out, const container<U> & c);
};

template <typename T>
container<T>::container(const T * s, int n,const string & name): naam(name){
    for (int i = 0; i < n; i++){
        elementen.insert(s[i]);
    }
}

template <typename T>
container<T>& container<T>::operator+=(char c){
    elementen.insert(c);
    return *this;
}

template<typename T>
container<T> container<T>::operator*(const container<T> & c) const{
    container<T> vv;
    vv.naam = "doorsnede " + naam + " en " + c.naam;
    for (const T &el : elementen) {
        if (c.elementen.count(el) > 0)
            vv.elementen.insert(el);
    }
    return vv;
}

template<typename T>
ostream& operator<<(ostream & out, const container<T> & c){
    out << "*** set " << c.naam << " ***" << endl ;
    out << c.elementen << endl;
    return out;
}


int main() {
    char v[] = {'a','b','e','d', 'c', 'e'};

    container<char> verz1(v,6,"groot");
    //voegt de 6 eerste elementen van v toe aan het attribuut elementen; naam = "groot"

    container<char> verz2(v,2,"klein");
    //voegt de 2 eerste elementen van v toe aan het attribuut elementen; naam = "klein"

    (verz2 += 'z') += 'e'; //voegt (eventueel) een element toe aan elementen

    container<char> doorsnede = verz1*verz2;
    //maak de doorsnede (zie output hieronder voor de naam)

    cout << verz1; //print de naam en de elementen (zie output hieronder)
    cout << verz2;
    cout << doorsnede;
    return 0;
}