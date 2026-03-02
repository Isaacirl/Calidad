
/**
 * @file aeropuerto.cpp
 * @brief Archivo .cpp en el que se especifican e implementan las funciones de la clase Aeropuerto
 *
 */

#include "Aeropuerto.h"
/** @brief Constructor por defecto de la clase Aeropuerto
         *
         * */
Aeropuerto::Aeropuerto() : _id(""), _ident(""), _tipo(""), _nombre(""), _posicion(UTM()), _continente(""), _iso_pais("")
{

}
/** @brief Constructor parametrizado de la clase Aeropuerto
         *
         *
         * */
Aeropuerto::Aeropuerto( const std::string &id, const std::string &ident, const std::string &tipo, const std::string &nombre,
                        const UTM &posicion,  const std::string &continente, const std::string &iso_pais)
                                                         : _id(id), _ident(ident),
                                                           _tipo(tipo), _nombre(nombre),
                                                           _posicion(posicion), _continente(continente),
                                                           _iso_pais(iso_pais)
{

}
/** @brief Constructor copia de la clase Aeropuerto
         *
         * */
Aeropuerto::Aeropuerto(const Aeropuerto &orig)  : _id(orig._id), _ident(orig._ident),
                                                  _tipo(orig._tipo), _nombre(orig._nombre),
                                                  _posicion(orig._posicion), _continente(orig._continente),
                                                  _iso_pais(orig._iso_pais)
{

}


/** @brief Metodo Get de ID
         *
         *  @return _id: ID del aeropuerto
         * */
const std::string &Aeropuerto::getId() const{
    return _id;
}
/** @brief Metodo Set de ID
         *
         * */
void Aeropuerto::setId(const std::string &id) {
    _id = id;
}
/** @brief Metodo Get del identificador del aeropuerto
 	 	 *
         *  @return _ident: identificador del aeropuerto
         * */
const std::string &Aeropuerto::getIdent() const {
    return _ident;
}
/** @brief Metodo Set del identificador del aeropuerto
         *
         * */
void Aeropuerto::setIdent(const std::string &ident) {
    _ident = ident;
}
/** @brief Metodo Get de Tipo
 	 	 *
         *  @return _tipo: tipo del aeropuerto
         * */
const std::string &Aeropuerto::getTipo() const {
    return _tipo;
}
/** @brief Metodo Set de Tipo
         *
         * */
void Aeropuerto::setTipo(const std::string &tipo) {
    _tipo = tipo;
}
/** @brief Función para obtener el nombre del Aeropuerto
         *
         *  @return _nombre: nombre del aeropuerto
         * */
const std::string &Aeropuerto::getNombre() const {
    return _nombre;
}
/** @brief Metodo Set del nombre del aeropuerto
 	 	 *
         *  @param nombre: Nombre del aeropuerto a introducir
         * */
void Aeropuerto::setNombre(const std::string &nombre) {
    _nombre = nombre;
}
/** @brief Metodo Get de la Posicion del aeropuerto
 	 	 *
         *  @return _posicion: Posicion donde esta el aeropuerto
         * */
UTM &Aeropuerto::getPosicion(){
    return _posicion;
}
/** @brief Metodo Set de la Posicion del aeropuerto
 	 	 *
         *  @param UTM &posicion: Posicion a introducir perteneciente a la clase UTM
         * */
void Aeropuerto::setPosicion(const UTM &posicion) {
    _posicion = posicion;
}
/** @brief Metodo Get del Continente
 	 	 *
         *  @return _continente: Continente
         * */
const std::string &Aeropuerto::getContinente() const {
    return _continente;
}
/** @brief Metodo Set del continente
 	 	 *
         *  @param _continente: valor a introducir en la variable continente
         * */
void Aeropuerto::setContinente(const std::string &continente) {
    _continente = continente;
}
/** @brief Metodo Get del ISO del Pais
 	 	 *
         *  @return _iso_pais
         * */
const std::string &Aeropuerto::getIsoPais() const {
    return _iso_pais;
}
/** @brief Metodo Set de ISO pais
 	 	 *
         *  @param isoPais: valor a introducir en la variable iso_pais
         * */
void Aeropuerto::setIsoPais(const std::string &isoPais) {
    _iso_pais = isoPais;
}
/** @brief Operador = de la clase Aeropuerto
 	 	 *
         *  @param a: Aeropuerto
         * */
Aeropuerto &Aeropuerto::operator=(const Aeropuerto &a)
{
    if (this != &a){
        this->_id = a._id;
        this->_ident = a._ident;
        this->_tipo = a._tipo;
        this->_nombre = a._nombre;
        this->_posicion = a._posicion;
        this->_continente = a._continente;
        this->_iso_pais = a._iso_pais;
    }
    return *this;
}

/** @brief Operador == de la clase Aeropuerto
 	 	 *
         *  @param otro: Un aeropuerto
         * */
bool Aeropuerto::operator==(const Aeropuerto &otro) const{
        return (stoi(_id) == stoi(otro._id));
}

/** @brief Operador mayor de la clase Aeropuerto
 	 	 *
         *  @param otro: un aeropuerto
         * */
bool Aeropuerto::operator>(const Aeropuerto &otro) const{
    return (stoi(_id) > stoi(otro._id));
}
/** @brief Operador menor de la clase Aeropuerto
 	 	 *
         *  @param otro: un aeropuerto
         * */
bool Aeropuerto::operator<(const Aeropuerto &otro) {
    return (stoi(_id) < stoi(otro._id));
}



