/**
 * @file UTM.h
 * @brief Archivo de cabecera que declara la clase UTM
 */

#ifndef VECTORES_DINAMICOS_UTM_H
#define VECTORES_DINAMICOS_UTM_H

/**
 * @brief Clase que representa un punto en el sistema de coordenadas UTM
 */
class UTM {
private:
    float _latitud; /**< Latitud del punto UTM */
    float _longitud; /**< Longitud del punto UTM */
public:

    /**
     * @brief Constructor predeterminado de la clase UTM
     */
    UTM();

    /**
     * @brief Constructor de la clase UTM
     * @param latitud Latitud del punto UTM
     * @param longitud Longitud del punto UTM
     */
    UTM(float latitud, float longitud);

    /**
     * @brief Obtiene la latitud del punto UTM
     * @return La latitud del punto UTM
     */
    float getLatitud() const;

    /**
     * @brief Establece la latitud del punto UTM
     * @param latitud La nueva latitud del punto UTM
     */
    void setLatitud(float latitud);

    /**
     * @brief Obtiene la longitud del punto UTM
     * @return La longitud del punto UTM
     */
    float getLongitud() const;

    /**
     * @brief Establece la longitud del punto UTM
     * @param longitud La nueva longitud del punto UTM
     */
    void setLongitud(float longitud);

};

#endif //VECTORES_DINAMICOS_UTM_H

