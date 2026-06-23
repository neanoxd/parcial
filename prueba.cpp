#include <iostream>
#include <iomanip>
using namespace std;

class RegistroTemperaturas {
private:
  double* lecturas; int capacidad, cantidad;

public:
  RegistroTemperaturas(int cap) : capacidad(cap) {
    lecturas[capacidad];
  }

  ~RegistroTemperaturas() {
    delete[] lecturas;
    lecturas = nullptr;
  }

  double maxima() const {
    double maximo = -50;
    for (int i = 0; i < capacidad; i++) {
      if (maximo < lecturas[i]) maximo = lecturas[i];
    }
    return maximo;
  }

  double minima() const {
    double minima = 60;
    for (int i = 0; i < capacidad; i++) {
      if (minima > lecturas[i]) minima = lecturas[i];
    }
    return minima;
  }

  
  void agregar(double temp, int& i, int num) {
    if (i > num) {
      if (temp > 60 || temp < -50) {
        cout << "Temperatura invalida.";
        i--;
      }
      else {
        lecturas[i] = temp;
      }
    }
    else cout << "Registro lleno.\n";
  }

  double promedio() const {
    if (capacidad == 0) { return 0; }
    else {
      int suma = 0;
      for (int i = 0; i < capacidad; i++) {
        suma += lecturas[i];
      }
      return suma / capacidad;
    }
  }

  void imprimir() const {
    cout << fixed << setprecision(1);
    cout << "Temperaturas: ";
    for (int i = 0; i < capacidad; i++) {
      cout << lecturas[i] << " ";
    }
    cout << "\n";
  }
};

void resumen(const RegistroTemperaturas& reg) {
  reg.imprimir();
  cout << fixed << setprecision(2);
  cout << "Promedio: " << reg.promedio() << "\n";
  cout << "Minima: " << reg.maxima() << "\n";
  cout << "Maxima: " << reg.minima() << "\n";
}

int main() {
  int num{}; double valor{};
  cin >> num;
  RegistroTemperaturas r1(num);
  for (int i = 0; i < num; i++) {
    cin >> valor;
    r1.agregar(valor, i, num);
  }
  r1.imprimir();
  resumen(r1);
}
