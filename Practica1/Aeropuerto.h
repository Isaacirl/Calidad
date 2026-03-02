/**
 * @file aeropuerto.h
 * @brief Archivo de cabecera que declara la clase Aeropuerto
 */

#ifndef VECTORES_DINAMICOS_AEROPUERTO_H
#define VECTORES_DINAMICOS_AEROPUERTO_H

#include <string>
#include "UTM.h" // Incluir el archivo de cabecera para UTM

/**
 * @brief Clase que representa un aeropuerto
 */
class Aeropuerto {
private:
    std::string _id; /**< ID del aeropuerto */
    std::string _ident; /**< Identificador del aeropuerto */
    std::string _tipo; /**< Tipo del aeropuerto */
    std::string _nombre; /**< Nombre del aeropuerto */
    UTM _posicion; /**< Posición geográfica del aeropuerto */
    std::string _continente; /**< Continente del aeropuerto */
    std::string _iso_pais; /**< Código ISO del país del aeropuerto */
public:
    /**
     * @brief Constructor predeterminado de la clase Aeropuerto
     */
    Aeropuerto();

    /**
     * @brief Constructor de la clase Aeropuerto
     * @param id ID del aeropuerto
     * @param ident Identificador del aeropuerto
     * @param tipo Tipo del aeropuerto
     * @param nombre Nombre del aeropuerto
     * @param posicion Posición geográfica del aeropuerto
     * @param continente Continente del aeropuerto
     * @param isoPais Código ISO del país del aeropuerto
     */
    Aeropuerto(const std::string &id, const std::string &ident, const std::string &tipo, const std::string &nombre,
               const UTM &posicion, const std::string &continente, const std::string &isoPais);

    /**
     * @brief Constructor de copia de la clase Aeropuerto
     * @param orig Aeropuerto original a copiar
     */
    Aeropuerto(const Aeropuerto &orig);

    /**
     * @brief Obtiene el ID del aeropuerto origen
     * @return El ID del aeropuerto origen
     */
    const std::string &getId() const;

    /**
     * @brief Establece el ID del aeropuerto
     * @param id El nuevo ID del aeropuerto
     */
    void setId(const std::string &id);

    /**
     * @brief Obtiene el identificador del aeropuerto
     * @return El identificador del aeropuerto
     */
    const std::string &getIdent() const;

    /**
     * @brief Establece el identificador del aeropuerto
     * @param ident El nuevo identificador del aeropuerto
     */
    void setIdent(const std::string &ident);

    /**
     * @brief Obtiene el tipo del aeropuerto
     * @return El tipo del aeropuerto
     */
    const std::string &getTipo() const;

    /**
     * @brief Establece el tipo del aeropuerto
     * @param tipo El nuevo tipo del aeropuerto
     */
    void setTipo(const std::string &tipo);

    /**
     * @brief Obtiene el nombre del aeropuerto
     * @return El nombre del aeropuerto
     */
    const std::string &getNombre() const;

    /**
     * @brief Establece el nombre del aeropuerto
     * @param nombre El nuevo nombre del aeropuerto
     */
    void setNombre(const std::string &nombre);

    /**
     * @brief Obtiene la posición geográfica del aeropuerto
     * @return La posición geográfica del aeropuerto
     */
    UTM &getPosicion();

    /**
     * @brief Establece la posición geográfica del aeropuerto
     * @param posicion La nueva posición geográfica del aeropuerto
     */
    void setPosicion(const UTM &posicion);

    /**
     * @brief Obtiene el continente del aeropuerto
     * @return El continente del aeropuerto
     */
    const std::string &getContinente() const;

    /**
     * @brief Establece el continente del aeropuerto
     * @param continente El nuevo continente del aeropuerto
     */
    void setContinente(const std::string &continente);

    /**
     * @brief Obtiene el código ISO del país del aeropuerto
     * @return El código ISO del país del aeropuerto
     */
    const std::string &getIsoPais() const;

    /**
     * @brief Establece el código ISO del país del aeropuerto
     * @param isoPais El nuevo código ISO del país del aeropuerto
     */
    void setIsoPais(const std::string &isoPais);

    // Operadores de relación

    /**
     * @brief Sobrecarga del operador de asignación
     * @param a Aeropuerto a asignar
     * @return Una referencia al objeto Aeropuerto asignado
     */
    Aeropuerto& operator=(const Aeropuerto& a);

    /**
     * @brief Sobrecarga del operador de igualdad
     * @param otro Otro aeropuerto a comparar
     * @return True si los aeropuertos son iguales, False en caso contrario
     */
    bool operator==(const Aeropuerto &otro) const;

    /**
     * @brief Sobrecarga del operador de menor que
     * @param otro Otro aeropuerto a comparar
     * @return True si este aeropuerto es menor que el otro, False en caso contrario
     */
    bool operator<(const Aeropuerto &otro);

    /**
     * @brief Sobrecarga del operador de mayor que
     * @param otro Otro aeropuerto a comparar
     * @return True si este aeropuerto es mayor que el otro, False en caso contrario
     */
    bool operator>(const Aeropuerto &otro) const;
};

#endif //VECTORES_DINAMICOS_AEROPUERTO_H
