#include <iostream>
#include <string>

using namespace std;

int main() {

    // Arreglos para almacenar 10 usuarios y contraseñas
    string usuarios[10] = {
        "juan", "ana", "pedro", "maria", "carlos",
        "sofia", "luis", "elena", "jose", "laura"
    };

    string passwords[10] = {
        "1234", "abcd", "5678", "maria1", "pass5",
        "sofia2", "luis3", "elena4", "jose5", "laura6"
    };

    string usuarioIngresado;
    string passwordIngresado;
    bool acceso = false;

    cout << "===== LOGIN =====" << endl;

    cout << "Usuario: ";
    cin >> usuarioIngresado;

    cout << "Password: ";
    cin >> passwordIngresado;

    // Recorrer los arreglos para buscar coincidencias
    for (int i = 0; i < 10; i++) {

        if (usuarioIngresado == usuarios[i] &&
            passwordIngresado == passwords[i]) {

            acceso = true;
            break;
        }
    }

    if (acceso) {
        cout << "\nAcceso permitido" << endl;
    } else {
        cout << "\nUsuario o password incorrectos" << endl;
    }

    return 0;
}