#include <iostream>
#include <vector>
#include <string>

using namespace std;

class human{
    public: //los metodos normalmente se ponen en publico
    
    void introduce();
    void leer();
    void correr();
    //los unicos que pueden acceder a los datos como edad o nombre son los metodos de aqui
    
    //este es el constructor:
    human(int,string);


    private: //a esto se le conoce como encapsulamiento estamos tambien abstraccion porque estamos tomando los datos importantes pero ignorando los detalles superfluos
    int edad;
    string nombre;
    string name;
};

//constructor nos sirve para inicializar los atributos de la clase
human :: human (int _edad, string _nombre){ //para inizializar suele ponerse una variable diferente a la que pusiste arriba
   edad= _edad;
   name=_nombre;
}
//ahora definimos los metodos que creamos, leer y correr

void human :: leer (){
    cout << "soy " <<  human :: name << " y me gusta leer y tengo: " << edad <<   endl;
}

void human :: correr (){
    cout << "tengo: " <<  human :: edad <<  endl;
}

void human :: introduce(){
    cout << human :: name << endl;
}


class hombre : public human{


};





int main(){

    //human anil;
    hombre rodrigo=human(32,"marcelo");
    //anil.name="joshua";
    
    //anil.introduce();
    
    human h1= human(20,"alejandro");
    
    human h2(19,"maria");
    h1.leer();
    h2.leer();

    return 0;
}

