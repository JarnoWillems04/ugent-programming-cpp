#include "figuren.h"
#include <memory>
using namespace std;

class blokkendoos : vector<unique_ptr<figuur>> {
  private:
    unique_ptr<figuur> max_opp;
    void schrijf(ostream&) const;

  public:
    blokkendoos(const string &);
    unique_ptr<figuur> geef_figuur_met_grootste_oppervlakte();
    void push_back(unique_ptr<figuur> &&);

    friend ostream& operator<<(ostream& out, const blokkendoos& l) {
        l.schrijf(out);
        return out;
    }
};

int main() {
    blokkendoos bd("figuren.txt");
    cout << endl << "ALLE FIGUREN: " << endl;
    cout << bd << endl;

    cout << endl << "DE 3 GROOTSTE, van groot naar klein: " << endl;
    for (int i=0 ; i<3 ; i++)
        cout << "figuur met grootste opp:    "
             << *bd.geef_figuur_met_grootste_oppervlakte() << endl;

    cout << endl << "DE NIEUWE BLOKKENDOOS BEVAT ALLEEN NOG DE KLEINERE FIGUREN: " << endl;
    cout << bd << endl;
    return 0;
}

void blokkendoos::push_back(unique_ptr<figuur>&& fig) {
    if (max_opp == nullptr)
        max_opp = move(fig);
    else {
        vector<unique_ptr<figuur>>::push_back(move(fig));
        if (max_opp->oppervlakte() < (*this)[size()-1]->oppervlakte())
            max_opp.swap(operator[](size()-1));
    }
}

blokkendoos::blokkendoos(const string& bestandsnaam) {
    unique_ptr<figuur> up;
    ifstream input(bestandsnaam);
    string soort;
    while (input>>soort) {
        if (soort == "rechthoek") {
            double lengte, breedte;
            input >> lengte >> breedte;
            up = make_unique<rechthoek>(lengte,breedte);
        }
        else if(soort == "vierkant") {
            double zijde;
            input >> zijde;
            up = make_unique<vierkant>(zijde);
        }
        else { //soort == "cirkel"
            double straal;
            input >> straal;
            up = make_unique<cirkel>(straal);
        }
        blokkendoos::push_back(move(up));
    }
}

void blokkendoos::schrijf(ostream& out) const {
    for (const unique_ptr<figuur> &ptr : *this)
       out << *ptr << endl;
    out << "grootste figuur: " << *max_opp;
}

unique_ptr<figuur> blokkendoos::geef_figuur_met_grootste_oppervlakte() {
    int index_tweedegrootste = 0;
    for (int i=1; i<size(); i++) {
        if ((*this)[i]->oppervlakte() > (*this)[index_tweedegrootste]->oppervlakte())
            index_tweedegrootste = i;
    }
    operator[](index_tweedegrootste).swap(operator[](size()-1));
    // nu staat tweede grootste achteraan; die moet naar max_opp verhuizen
    unique_ptr<figuur> hulpptr = move(max_opp);
    max_opp.swap((*this)[size()-1]);
    resize(size()-1);
    return move(hulpptr);
}