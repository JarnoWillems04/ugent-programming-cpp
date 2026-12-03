#ifndef LIST_HPP
#define LIST_HPP

#include <iostream>
#include <utility>
#include <vector>

template <typename T>
class List {
private:
    // Interne knoopstructuur.
    struct knoop {
        T      waarde;
        knoop* volgend;

        knoop(const T& w, knoop* v = nullptr)
            : waarde(w), volgend(v) {}
    };

    knoop* lst;   // pointer naar eerste knoop
    int    n;     // aantal elementen in de lijst

public:
    // Default constructor: maakt een lege lijst.
    List();

    // Destructor: moet alle knopen netjes vrijgeven.
    ~List();

    // Copy-constructor: maakt een diepe kopie van de volledige lijst.
    List(const List& other);

    // Copy-assignment: diepe kopie, bestaande inhoud eerst opruimen.
    List& operator=(const List& other);

    // Move-constructor: "verplaatst" de knopen van other.
    //Na de verplaatsing wordt de originele lijst de lege lijst
    List(List&& other);

    // Move-assignment: idem aan move-constructor
    List& operator=(List&& other);

    // Voeg een element vooraan de lijst toe.
    void push_front(const T& value);

    // Voeg een element achteraan de lijst toe.
    void push_back(const T& value);

    // Verwijder het eerste element uit de lijst.
    void pop_front();

    // Toegang tot eerste element
    T& front();

    // Is de lijst leeg?
    bool empty() const;

    // Aantal elementen in de lijst.
    int size() const;

    // Zet de lijst om in een std::vector<T> en geeft die terug.
    std::vector<T> to_vector() const;

    // Voor het gemakkelijk uitschrijven van de lijst.
    template <typename U>
    friend std::ostream& operator<<(std::ostream& os, const List<U>& list);
};

template<typename T>
List<T>::List() {

}

template <typename T>
List<T>::List()
    : lst(nullptr), n(0) {}
#endif // LIST_HPP
