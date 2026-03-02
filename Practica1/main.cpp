/**
 * @file main.cpp
 * @brief Archivo principal en el que se controla y prueban los diferentes apartados que se piden en la practica
 *
 * @author Jesus Sevilla Lopez	jsl00024@red.ujaen.es
 * @author Fernando Salas Carrión  fsc00016@red.ujaen.es
 */

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include "Aeropuerto.h"
#include "UTM.h"
#include "VDinamico.h"
#include <ctime>


/** @brief Devuelve el tiempo total de Ejecuci�n
         *  @param tlectura: tiempo que tarda en leer el archivo
         *  @param tfinLectura: tiempo en el que termina de leer el archivo
         * */
double t_totalEjecucion ( double tlectura,  double tfinLectura) {
    return ((tfinLectura - tlectura)/CLOCKS_PER_SEC);
}

/**
 * @brief Funci�n principal del programa
 *
 * @param argc Cantidad de argumentos de l�nea de comandos
 * @param argv Vector de argumentos de l�nea de comandos
 * @return int C�digo de salida del programa
 */
int main(int argc, const char* argv[]) {

    VDinamico<Aeropuerto> a; /**< Vector din�mico de aeropuertos */

    double t_lectura, t_finLectura; /**< Variables para medir el tiempo */

    std::ifstream is; /**< Flujo de entrada para leer el archivo */

    std::stringstream columnas; /**< Stream para procesar las columnas del archivo */

    std::string fila; /**< Cadena para almacenar una fila del archivo */

    std::string id = ""; /**< ID del aeropuerto */
    std::string ident = ""; /**< Identificador del aeropuerto */
    std::string tipo = ""; /**< Tipo del aeropuerto */
    std::string nombre = ""; /**< Nombre del aeropuerto */
    std::string latitud_str = ""; /**< Latitud del aeropuerto como cadena */
    std::string longitud_str = ""; /**< Longitud del aeropuerto como cadena */
    std::string continente = ""; /**< Continente del aeropuerto */
    std::string iso_pais = ""; /**< C�digo ISO del pa�s del aeropuerto */
    float latitud, longitud; /**< Coordenadas del aeropuerto */

    // Abre el archivo
    is.open("C:/aeropuertos.csv"); // Carpeta de proyecto

    if (is.good()) {
        // Abre el archivo, empieza el tiempo de lectura
        t_lectura =clock();

        while (getline(is, fila)) {
            /*Si se lee alguna nueva fila*/
            if (fila != "") {
                columnas.str(fila);

                // Obtener cada columna
                getline(columnas, id, ';');
                getline(columnas, ident, ';');
                getline(columnas, tipo, ';');
                getline(columnas, nombre, ';');
                getline(columnas, latitud_str, ';');
                getline(columnas, longitud_str, ';');
                getline(columnas, continente, ';');
                getline(columnas, iso_pais, ';');

                // Transformar la latitud y longitud a float
                latitud = std::stof(latitud_str);
                longitud = std::stof(longitud_str);

                fila = "";
                columnas.clear();

                // Agregar el aeropuerto al vector din�mico
                UTM posicion(latitud, longitud);
                Aeropuerto aeropuerto(id, ident, tipo, nombre, posicion, continente, iso_pais);
                a.insertar(aeropuerto);
            }
        }
        is.close();

        //Cierra el archivo, finaliza el tiempo de lectura
        t_finLectura = clock();
        std::cout << "\nTiempo en leer el fichero: "
                  << t_totalEjecucion(t_lectura,t_finLectura) << " segundos" <<  std::endl;

        t_lectura = clock();

        // Ordenar el vector de mayor a menor
        a.ordenarRev();

        t_finLectura = clock();
        std::cout << "\nTiempo en ordenar el vector de mayor a menor: "
                  << t_totalEjecucion(t_lectura,t_finLectura) << " segundos" <<  std::endl;

        // Mostrar los ID de los primeros 30 aeropuertos
        std::cout << "ID de los primeros 30 aeropuertos (ordenados de mayor a menor):" << std::endl;
        try {
            for (unsigned int i = 0; i < 30; i++) {

                std::cout << i << ": " << a[i].getId() << std::endl;

            }
        } catch (std::invalid_argument &ia) {
            std::cout << ia.what() << ". Al mostrar los datos de los 30 primeros aeropuertos ordenados de Mayor a menor"
                      << std::endl;
        } catch (std::out_of_range &o) {
            std::cout << o.what() << ". Al mostrar los datos de los 30 primeros aeropuertos ordenados de Mayor a menor"
                      << std::endl;
        }

        t_lectura = clock();

        // Ordenar el vector de menor a mayor
        a.ordenarmtoM();

        t_finLectura = clock();
        std::cout << "\nTiempo en ordenar el vector de menor a mayor: "
                  << t_totalEjecucion(t_lectura,t_finLectura) << " segundos" << std::endl;

        // Mostrar los ID de los primeros 30 aeropuertos
        std::cout << "\nID de los primeros 30 aeropuertos (ordenados de menor a mayor):" << std::endl;
        try {
            for (unsigned int i = 0; i < 30; i++) {

                std::cout << i << ": " << a[i].getId() << std::endl;

            }
        } catch (std::invalid_argument &ia) {
            std::cout << ia.what() << ". Al mostrar los datos de los 30 primeros aeropuertos ordenados de menor a Mayor"
                      << std::endl;
        } catch (std::out_of_range &o) {
            std::cout << o.what() << ". Al mostrar los datos de los 30 primeros aeropuertos ordenados de menor a Mayor"
                      << std::endl;
        }

        // Buscar los aeropuertos con los ID especificados
        VDinamico<Aeropuerto> buscaAeropuerto;

        Aeropuerto aero1;
        Aeropuerto aero2;
        Aeropuerto aero3;
        Aeropuerto aero4;
        Aeropuerto aero5;

        buscaAeropuerto.insertar(aero1);
        buscaAeropuerto.insertar(aero2);
        buscaAeropuerto.insertar(aero3);
        buscaAeropuerto.insertar(aero4);
        buscaAeropuerto.insertar(aero5);

        buscaAeropuerto[0].setId("345166");
        buscaAeropuerto[1].setId("6640");
        buscaAeropuerto[2].setId("6676");
        buscaAeropuerto[3].setId("345364");
        buscaAeropuerto[4].setId("6778");

        std::cout << "\nBusqueda de aeropuertos por ID:" << std::endl;

        t_lectura = clock();

        //Usamos el tamaño del nuevo vector para que no busque más IDs de los que tiene que buscar (5) con la búsqueda binaria
        try {
            for (int i = 0; i < buscaAeropuerto.tamlog(); i++) {
                ///busquedaBinaria
                int posi = a.busquedaBin(buscaAeropuerto[i]);
                if (posi != -1) {
                    std::cout << "ID " << a[posi].getId() << " encontrado en la posicion " << posi << std::endl;
                } else {
                    std::cout << "ID " << a[posi].getId() << " no encontrado" << std::endl;
                }
            }
        } catch (std::out_of_range &o) {
            std::cout << o.what() << ". Al buscar los 5 aeropuertos por ID con busquedaBinaria" << std::endl;
        }

        t_finLectura = clock();
        std::cout << "\nTiempo en hacer la busqueda dicotomica de 5 IDs de aeropuertos: "
                  << t_totalEjecucion(t_lectura,t_finLectura) << " segundos" << std::endl;

        // Crear un nuevo vector dinámico para almacenar aeropuertos cuyo continente sea "NA"
        VDinamico<Aeropuerto> aeropuertoNA;
        std::cout << "Nuevo aeropuerto creado" << std::endl;

        t_lectura = clock();

        try {
            for (unsigned int i = 0; i < a.tamlog(); i++) {
                if (a[i].getContinente() == "NA") {

                    aeropuertoNA.insertar(a[i]);

                }
            }
        } catch (std::out_of_range &o) {
            std::cout << o.what() << ". A la hora de almacenar aeropuertos cuyo continente no es NA" << std::endl;
        }

        t_finLectura = clock();
        std::cout << "\nTiempo en insertar en el nuevo vector aeropuertos cuyo continente sea NA: "
                  << t_totalEjecucion(t_lectura,t_finLectura) << " segundos" << std::endl;

        int tamorig = a.tamlog();
        // Borrar los aeropuertos del vector dinámico original

        t_lectura = clock();

        aeropuertoNA.ordenarmtoM();
        int n = 0;
        //usamos el tamaño del nuevo aeropuerto para que no intente borrar más aeropuertos de los que en verdad hay
        try {
            for (int i = 0; i < aeropuertoNA.tamlog(); i++) {
                int posi = a.busquedaBin(aeropuertoNA[i]);
                if (posi != -1){
                    /*std::cout << "Aeropuerto con continente ID : " << a[posi].getId() << " y continente: "
                              << a[posi].getContinente() << " borrado" << std::endl;*/
                    a.borrar(posi);
                    n++;
                }  else {
                    std::cout << "No hay mas aeropuertos que coincidan con la busqueda" << std::endl;
                }

            }
        } catch (std::out_of_range &o) {
            std::cout << o.what()
                      << ". Al borrar los elementos del vector original que coinciden con los del aeropuerto copia "
                      << std::endl;
        }

        t_finLectura = clock();
        std::cout << "\nTiempo en borrar aeropuertos del vector original cuyo contienente es igual a NA: "
                  << t_totalEjecucion(t_lectura,t_finLectura) << " segundos" << std::endl;

        int tamfin = a.tamlog();

        std::cout << n << " aeropuertos borrados" << std::endl;
        // Mostrar el tamaño lógico de ambos vectores
        std::cout << "\nTamanyo logico inicial del vector original (a) : " << tamorig << std::endl;
        std::cout << "\nTamanyo logico final del vector original (a) : " << tamfin << std::endl;
        std::cout << "Tamanyo logico del nuevo vector (aeropuertoNA): " << aeropuertoNA.tamlog() << std::endl;

        // Mostrar toda la información de los primeros 20 aeropuertos del nuevo vector
        t_lectura = clock();
        std::cout << "\nInformacion de los primeros 20 aeropuertos del nuevo vector:" << std::endl;
        try {
            for (unsigned int i = 0; i < 20; i++) {

                std::cout << "Aeropuerto numero " << i + 1 << "\n"
                          << "ID: " << a[i].getId() << "\n"
                          << "Identificador: " << a[i].getIdent() << "\n"
                          << "Tipo de aeropuerto: " << a[i].getTipo() << "\n"
                          << "Nombre de aeropuerto: " << a[i].getNombre() << "\n"
                          << "Continente del aeropuerto: " << a[i].getContinente() << "\n"
                          << "Pais del aeropuerto: " << a[i].getIsoPais() << std::endl;
            }
        } catch (std::out_of_range &o) {
            std::cout << o.what() << std::endl;
        }

        t_finLectura = clock();
        std::cout << "\nTiempo en mostrar los primeros 20 aeropuertos del nuevo vector final:  "
                  << t_totalEjecucion(t_lectura,t_finLectura) << " segundos" << std::endl;

        std::cout << "Ejecucion del programa finalizada";

    }  else {

        std::cout << "Error de apertura en archivo" << std::endl;
        return -1;
    }
    return 0;

}
