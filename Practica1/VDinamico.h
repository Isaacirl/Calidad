/**
 * @file VDinamico.h
 * @brief Archivo .h en el que se declaran, especifican e implementan las variables y funciones de la clase VDINAMICO
 *
 */
#include <stdexcept>
#include <algorithm>
#include "Aeropuerto.h"
#include <math.h>
#include <climits>

#ifndef VECTORES_DINAMICOS_VDINAMICO_H
#define VECTORES_DINAMICOS_VDINAMICO_H

template <typename T>

    class VDinamico {
    private:
        T* datos;   ///> vector para almacenar los datos
        unsigned int _tamfis;      ///> tama�o fisico del vector
        unsigned int _tamlog;      ///> tama�o logico del vector
        //Creo aeropuertos


    public:

        /** @brief Constructor por defecto
         *
         *  @param _tamfis = 1: inicializa el tamaño fisico a 1
         *  @param _tamlog = 0: inicializa el tamaño lógico a 0
         * */
        VDinamico<T>() : _tamlog(0),_tamfis(1)
        {
            datos = new T[_tamfis];
        }

        /**
         *  @brief Constructor parametrizado dado un tam logico
         *
         *  @param tamlog: tamaño logico que se le pasa al constructor
         * */

        VDinamico<T>(unsigned int tamlog) : _tamfis(1), _tamlog(tamlog)
        {
            while (_tamfis <= tamlog)
            {
                _tamfis *= 2;
            }

            datos = new T[_tamfis];
        }

        /**
         * @brief Constructor de copia
         *
         * @param orig: objeto utilizado para copiar los datos
         * */
        VDinamico<T>(const VDinamico<T> &orig) : _tamlog(orig._tamlog), _tamfis(orig._tamfis)
        {

            datos = new T[orig._tamfis];

            for (int i = 0; i < _tamlog; i++){
                datos[i] = orig.datos[i];
            }
        }

        /**
         * @brief Constructor de copia parcial
         *
         * @param orig objeto para copiar datos
         * @param posInicial posición desde la que se quiere copiar un dato
         * @param numElem número de elementos que se quieren copiar
         * @throw excepción si el tamaño fisico no es potencia de 2
         * @throw excepción fuera de rango si se supera el tamaño fisico tamfis
         * */
        VDinamico<T>(const VDinamico<T> &orig, unsigned int posInicial, unsigned int numElem) :
                    _tamfis(orig._tamfis), _tamlog(orig._tamlog)
        {
            unsigned int n = 1;
            //Compruebo que el tamaño fisico sea potencia de 2
            while (n < _tamfis)
            {
                n *= 2;
            }

            //Lanza una excepción si el tamaño físico no es potencia de 2
            if (_tamfis != n){
                throw std::invalid_argument("[VDinamico<T>::VDinamico<T>]:El tam fisico no es potencia de 2");
            }

            //Compruebo si se ha pasado el tamaño lógico
            if ( numElem + posInicial > orig._tamlog){
                throw std::out_of_range("[VDinamico<T>::VDinamico<T>]:Se ha superado el tam logico del vector");
            }

            //Ahora que he comprobado que el vector que se genera es potencia de 2, puedo copiar el tamaño
            _tamfis = orig._tamfis;

            //Creo un nuevo vector con el nuevo tamaño
            datos = new T[orig._tamfis];
            //Copiar el número de datos pasado
            for (int i = 0; i < numElem && i < _tamlog; i++){
                datos[i] = orig.datos[posInicial + i];
            }

        }

        /**
         * @brief Operador igual
         *
         * @param copia objeto que copia datos
         * @return devuelve un puntero al objeto
         * */
        VDinamico<T>& operator= (const VDinamico<T> &copia)
        {
            if (this != &copia){
                delete []datos;
                _tamfis = copia._tamfis;

                datos = new T[_tamfis];
                for (int i = 0; i < _tamfis; i++){
                    datos[i] = copia.datos[i];
                }
            }
            return *this;
        }

        /**
         * @brief Destructor
         *
         * */
        virtual ~VDinamico()
        {
            if (datos) {
                delete[] datos;
            }
        }

        /**
         * @brief Operador []
         *
         * @param posicion: se le pasa una posición a este método y comprueba si existe para acceder el dato, si no, lanza exc
         * @throw out_of_range si la posición pasada al método no es válida en el vector actual
         * @return devuelve el dato que está en la posición pasada
         * */
        T& operator[](unsigned int posicion)
        {
            if (posicion > _tamlog){
                throw std::out_of_range("[VDinamico<T>::operator[]]:Esa posicion no es valida");
            }
            return datos[posicion];
        }

        /**
         * @brief Obtener el tamaño lógico del vector
         *
         * @return Devuelve el tamaño lógico del vector
         */
        unsigned int tamlog()
        {
            return _tamlog;
        }

        /**
         * @brief inserta el dato "dato" en la posición "pos".
         *
         * @if Duplica el tamaño físico si no se puede insertar por falta de espacio (tamaño fisico y logico son iguales)
         * @post Aumenta siempre el tamaño logico en 1
         * @param dato dato a insertar
         * @param pos posición donde insertar el dato
         */
        void insertar(const T& dato, unsigned int pos = UINT_MAX)
        {
            //Compruebo si el tamaño logico es igual al fisico, y si lo es, doblo el fisico
            //Aumenta tamaño de vector y copia datos
            if (_tamlog == _tamfis){
                T *datosaux;
                //Duplico tamaño fisico para realizar mas inserciones
                _tamfis = _tamfis * 2;
                datosaux = new T[_tamfis];
                //copia el contenido del vector en uno auxilizar
                for (int i = 0; i < _tamlog; i++) {
                    datosaux[i] = datos[i];
                }
                delete []datos;
                datos = datosaux;
            }

            if (pos == UINT_MAX) {
                //Inserción al final del vector
                datos[_tamlog++] = dato;
            }

            else if (pos > _tamlog){
                throw std::out_of_range("[VDinamico<T>::insertar()]:Posicion no valida, es mayor que el tam logico del vector");
            }
            //Aumento el tamaño lógico del vector porque he introducido un dato
            else {
                //Aumentado o no el tamaño, se reestructura el vector para dejar hueco al nuevo dato en la posición dada
                for (unsigned int i = _tamlog; i >= pos; i--) {
                    datos[i + 1] = datos[i];
                }
                //Introduzco el dato en la posición
                datos[pos] = dato;
                _tamlog++;
            }
        }

        /**
         * @brief borra un dato y su respectiva posición "pos"
         *
         * @if tamaño fisico es más de 3 veces superior al tamaño lógico, el físico disminuye su tamaño a la mitad
         * @param pos posición del vector que contiene el dato que se quiere borrar
         * @return devuelve el dato borrado del vector
         */
        T borrar(unsigned int pos = UINT_MAX)
        {

            if (_tamlog == 0) {
                throw std::out_of_range("[VDinamico<T>::borrar()]:Vector vacio");
            }

            T dato; ///> Dato que se devuelve
            //Compruebo que no se haya borrado demasiado y no quede mucho hueco libre
            if ( _tamlog * 3 < _tamfis ){

                //nuevo vector con el tamaño ya dividido
                _tamfis = _tamfis / 2;
                T *datosaux = new T[_tamfis];
                for (unsigned int i = 0; i < _tamlog; i++){
                    datosaux[i] = datos[i];
                }
                delete []datos;
                datos = datosaux;
            }

            if (pos == UINT_MAX){
                return datos[--_tamlog];
            } else if (pos >= _tamlog){
                throw std::out_of_range("[VDinamico<T>::borrar()]:Posicion fuera de rango");
            }

            datos[pos] = dato;

            //ajusta el vector para que no queden huecos
            for (unsigned int i = pos + 1; i < _tamlog; i++){
                datos[i - 1] = datos[i];
            }
            //Decrementa el tamaño lógico
            _tamlog--;

            return dato;
        }

        /**
         * @brief ordena de menor a mayor
         * */
        void ordenarmtoM()
        {
            std::sort(datos, datos + _tamlog);
        }

        /**
         * @brief ordena de mayor a menor
         */
        void ordenarRev()
        {
            std::sort(datos, datos + _tamlog, std::greater<Aeropuerto>());
        }

        /**
         * @brief Búsqueda binaria o dicotómica de un dato
         *
         * @param dato: dato que se pasa y que se va a buscar en el vector
         * @return devuelve la posición del dato si ha sido encontrado. Si no, devuelve -1
         */
        int busquedaBin(T& dato){

            unsigned int pos = 0;
            unsigned int inf = 0;
            unsigned int sup= _tamlog - 1;

            while (inf <= sup){
                pos = (inf + sup) / 2;
                if (datos[pos] == dato) {
                    return pos;
                } else if (datos[pos] < dato) {
                    inf = pos + 1;
                    } else {
                        sup = pos - 1;
                    }
            }
            //Devuelve -1 si no encuentra el dato
            return -1;

        }
    };
#endif //VECTORES_DINAMICOS_VDINAMICO_H
