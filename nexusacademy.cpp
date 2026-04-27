#include <iostream>
#include "include/mysql.h"
#include <string>

using namespace std;

struct Alumno {
    int id;
    string nombre;
    string apellido;
    string celular;
    double nota_final;
};

int main() {
    MYSQL* con = mysql_init(0);

    if (mysql_real_connect(con, "localhost", "root", "", "nexus_academy", 3306, NULL, 0)) {
        int opcion;
        do {
            cout << "\n========================================" << endl;
            cout << "==========Bienvendido=================" << endl;
            cout << "      SISTEMA ACADEMICO NEXUS          " << endl;
            cout << "========================================" << endl;
            cout << "1. Buscar Alumno por ID" << endl;
            cout << "2. Cuadro de Honor (Top 5)" << endl;
            cout << "3. Alumnos en Riesgo (Nota < 4)" << endl;
            cout << "4. Actualizar Nota o Celular" << endl;
            cout << "5. Salir" << endl;
            cout << "Seleccione una opcion: ";
            cin >> opcion;

            if (opcion == 1) {
                int idBusca;
                cout << "Ingrese ID: "; cin >> idBusca;
                string query = "SELECT * FROM alumnos WHERE id = " + to_string(idBusca);
                mysql_query(con, query.c_str());
                MYSQL_RES* res = mysql_store_result(con);
                MYSQL_ROW row = mysql_fetch_row(res);
                if (row) {
                    cout << "\n--- DATOS DEL ALUMNO ---" << endl;
                    cout << "Nombre Completo: " << row[1] << " " << row[2] << endl;
                    cout << "Celular: " << row[3] << " | Nota: " << row[4] << endl;
                } else cout << "ID o CI no encontrado." << endl;
                mysql_free_result(res);

            } else if (opcion == 2) {
                cout << "\n--- CUADRO DE HONOR (TOP 5) ---" << endl;
                mysql_query(con, "SELECT nombre, apellido, nota_final FROM alumnos ORDER BY nota_final DESC LIMIT 5");
                MYSQL_RES* res = mysql_store_result(con);
                MYSQL_ROW row;
                while ((row = mysql_fetch_row(res))) {
                    cout << "⭐ " << row[0] << " " << row[1] << " - Promedio: " << row[2] << endl;
                }
                mysql_free_result(res);

            } else if (opcion == 3) {
                cout << "\n--- ALUMNOS EN RIESGO (Nota < 4) ---" << endl;
                mysql_query(con, "SELECT nombre, apellido, nota_final FROM alumnos WHERE nota_final < 4");
                MYSQL_RES* res = mysql_store_result(con);
                MYSQL_ROW row;
                while ((row = mysql_fetch_row(res))) {
                    cout << "⚠️ " << row[0] << " " << row[1] << " - Nota: " << row[2] << endl;
                }
                mysql_free_result(res);

            } else if (opcion == 4) {
                int idEdit, subOp;
                cout << "ID o CIdel alumno: "; cin >> idEdit;
                cout << "1. Cambiar Nota | 2. Cambiar Celular: "; cin >> subOp;
                string nuevoVal, query;
                if (subOp == 1) {
                    cout << "Nueva nota: "; cin >> nuevoVal;
                    query = "UPDATE alumnos SET nota_final = " + nuevoVal + " WHERE id = " + to_string(idEdit);
                } else {
                    cout << "Nuevo celular: "; cin >> nuevoVal;
                    query = "UPDATE alumnos SET celular = '" + nuevoVal + "' WHERE id = " + to_string(idEdit);
                }
                if (mysql_query(con, query.c_str()) == 0) cout << "Actualizado en la base de datos." << endl;
                else cout << "Error al actualizar." << endl;
            }

        } while (opcion != 5);
        mysql_close(con);
    } else {
        cout << "Error de conexion. Verifica que XAMPP este activo." << endl;
    }
    return 0;
}