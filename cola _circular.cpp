#include <iostream>
using namespace std;
template<class t, int n = 10>

struct cola {
    int n_elementos;
    t* arrpr;
    t* head;
    t* tail;

    cola();
    ~cola();
    bool lleno();
    bool vacio();
    bool push(t val);
    bool pop(t& val);
    void filita();

};



template<class t, int n>
cola<t, n>::cola() {
    n_elementos = n;
    arrpr = new t[n_elementos]; // agregar y crear memoria segun el n de elementos
    head = nullptr;
    tail = nullptr;

}

template<class t, int n>
cola<t, n>::~cola() {
    delete[] arrpr;
}

template<class t, int n>
bool cola<t, n>::lleno() {
    return tail == arrpr + (n_elementos - 1);
}

template<class t, int n>
bool cola<t, n>::vacio() {
    return (tail == nullptr) && (head == nullptr); // !top (false) # por probar
}

template<class t, int n>
bool cola<t, n>::push(t val) {
    if (vacio()) {
        head = arrpr;
        tail = arrpr;
        *tail = val; // asignamos el valor que debe contener

    }
    else {
        if (lleno()) {
            return true;
        }
        else {
            tail++;

        }
        *tail = val;
        return true;
    }
}

template<class t, int n>
bool cola<t, n>::pop(t& val) {
    if (vacio()) {
        return false;
    }
    val = *head;
    head++;

    if (head == tail){
        head = nullptr;
        tail = nullptr;

    }
    else {
        head++;

    }

    return true;

}

template<class t, int n>
void cola<t, n>::filita() {
    t* aux = nullptr;
    aux = head;
    while (aux != tail+1){
        if (vacio()) { 
            return ;
        }
        cout << *aux << "-";
        aux++;
    }


}


int main()
{
    cola <int, 20> p;
    p.push(2);
    p.push(1);
    p.push(3);
    p.push(4);
    p.filita();
    int x;
    while(p.pop(x)){
        cout << "Se elimino" << x;
    }
    p.filita();
    p.push(2);
    p.filita();

}
