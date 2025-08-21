#include <iostream>
#include <string>

using namespace std;

class animal{
    protected:
    string nombre;
    public:
    animal(string n) : nombre(n) {}
    void comer(){
        cout << nombre << " esta comiendo" << endl; 
    }
};



class perro : public animal {
   private:
   string raza;

   public: 
   static int memes;
   perro(string n, string r) : animal(n), raza(r){}
   void ladrar(){
    cout << nombre << " (" << raza << ") esta ladrando" << endl; 
   }
};

//int perro::memes=40;

class cuadrupedo :public perro{
    private:
    int patas;

    public:
    cuadrupedo(string n, string r, int p): perro(n,r), patas(p){}

    void mostrar(){
        cout << "soy un cuadrupedo con: " << patas << " patas" << endl;
    }
    

};


//otro ejemplo

class Animal {
protected:
    string nombre;
public:
    Animal(string n) : nombre(n) {}
    void comer() {
        cout << nombre << " está comiendo" << endl;
    }
};

class Gato : virtual public Animal {
public:
    Gato(string n) : Animal(n) {}
    void maullar() {
        cout << nombre << " está maullando" << endl;
    }
};


class Perro : virtual public Animal {
public:
    Perro(string n) : Animal(n) {}
    void ladrar() {
        cout << nombre << " está ladrando" << endl;
    }
};


class Quimera : public Perro, public Gato {
public:
   //Quimera(string n) : Perro(n), Gato(n) {}
      Quimera(string n) : Animal(n), Perro(n), Gato(n) {}
};


int main(){
    cuadrupedo c("oscar","labrador",4);

    c.comer();
    c.ladrar();
    c.mostrar();


     Quimera q("Bestia");
     Quimera q2= Quimera("Bestialdo");
    // PROBLEMA: hay DOS copias de "Animal"
    // q.comer(); ❌ ERROR: ambigüedad, no sabe si llamar a Animal vía Perro o Gato
    q.comer();   // ✅ ahora hay UNA sola copia de Animal
    q.ladrar();  // ✅ heredado de Perro
    q.maullar();
   

    q2.comer();   // ✅ ahora hay UNA sola copia de Animal
    q2.ladrar();  // ✅ heredado de Perro
    q2.maullar();
   // cout << perro::memes << endl;

    return 0;
}