#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Función para determinar si se puede reorganizar s para que sea menor que t
string can_rearrange_smaller(const vector<int>& frequency_s, const vector<int>& frequency_t) {
    int min_char_s = -1, min_char_t = -1;

    // Encuentra el primer carácter no vacío en las frecuencias de s y t
    for (int i = 0; i < 26; i++) {
        if (frequency_s[i] > 0) {
            min_char_s = i;
            break;
        }
    }
    for (int i = 0; i < 26; i++) {
        if (frequency_t[i] > 0) {
            min_char_t = i;
            break;
        }
    }

    // Compara el carácter más pequeño de s con el de t
    if (min_char_s < min_char_t) {
        return "YES";
    } else if (min_char_s > min_char_t) {
        return "NO";
    }

    // Si los caracteres más pequeños son iguales, compara las cantidades
    if (frequency_s[min_char_s] < frequency_t[min_char_t]) {
        return "YES";
    } else {
        return "NO";
    }
}

// Función para procesar las operaciones y verificar las condiciones
void process_operations(int q) {
    // Frecuencia de caracteres para s y t (de 'a' a 'z')
    vector<int> frequency_s(26, 0), frequency_t(26, 0);
    frequency_s[0] = 1; // 'a' está presente 1 vez en s inicialmente
    frequency_t[0] = 1; // 'a' está presente 1 vez en t inicialmente

    for (int i = 0; i < q; i++) {
        int d, k;
        string x;
        cin >> d >> k >> x;

        // Calcular la frecuencia de x
        vector<int> x_freq(26, 0);
        for (char c : x) {
            x_freq[c - 'a']++;
        }

        if (d == 1) {
            // Actualizar la frecuencia de s
            for (int j = 0; j < 26; j++) {
                frequency_s[j] += k * x_freq[j];
            }
        } else {
            // Actualizar la frecuencia de t
            for (int j = 0; j < 26; j++) {
                frequency_t[j] += k * x_freq[j];
            }
        }

        // Verifica si s puede ser menor que t
        cout << can_rearrange_smaller(frequency_s, frequency_t) << endl;
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int q;
        cin >> q;
        process_operations(q);
    }
    return 0;
}
    