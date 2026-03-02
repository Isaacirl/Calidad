/**
 * @file UTM.cpp
 * @brief Archivo .cpp en el que se especifican e implementan las funciones de la clase UTM
 *
 */

#include "UTM.h"

/** @brief Constructor por defecto de la clase UTM
         *
         * */
UTM::UTM() : _latitud(0) , _longitud(0)
{

}

/**
     * @brief Constructor parametrizado
     *
     * @param latitud: variable de tipo float para indicar la latitud del avión
     * @param longitud: variable de tipo float para indicar la longitud del avión
     */
UTM::UTM( float latitud,  float longitud) : _latitud(latitud), _longitud(longitud)
{

}

/** @brief Metodo Get de latitud
 	 	 *
         *  @return _latitud: valor que tiene ese campo
         * */
float UTM::getLatitud() const {
    return _latitud;
}

/** @brief Metodo Set de latitud
 	 	 *
         *  @param latitud: valor que se quiere introducir en el campo latitud
         * */
void UTM::setLatitud(float latitud) {
    _latitud = latitud;
}

/** @brief Metodo Get de longitud
 	 	 *
         *  @return _longitud: valor que tiene ese campo
         * */
float UTM::getLongitud() const {
    return _longitud;
}

/** @brief Metodo Set de longitud
 	 	 *
         *  @param longitud: valor que se quiere introducir en el campo longitud
         * */
void UTM::setLongitud(float longitud) {
    _longitud = longitud;
}

