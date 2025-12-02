#include <iostream>
#include <cmath>
#include <string>
using namespace std;

class Vector3D {
private:
    double x, y, z;

public:
    // 1. Конструктор за замовчуванням
    Vector3D() : x(0), y(0), z(0) {
        cout << "Конструктор за замовчуванням викликано" << endl;
    }

    // 2. Конструктор з параметрами
    Vector3D(double x_val, double y_val, double z_val)
        : x(x_val), y(y_val), z(z_val) {
        cout << "Конструктор з параметрами викликано" << endl;
    }

    // 3. Конструктор копіювання
    Vector3D(const Vector3D& other)
        : x(other.x), y(other.y), z(other.z) {
        cout << "Конструктор копiювання викликано" << endl;
    }

    // Деструктор
    ~Vector3D() {
        cout << "Деструктор викликано" << endl;
    }

    // Введення 
    void Read() {
        cout << "Введiть x, y, z через пробiл: ";
        cin >> x >> y >> z;
    }

    // Виведення
    void Display() const {
        cout << "Vector(" << x << ", " << y << ", " << z << ")" << endl;
    }

    // Перетворення в рядок
    string toString() const {
        return "Vector(" + to_string(x) + ", " + to_string(y) + ", " + to_string(z) + ")";
    }


    // Додавання векторів
    Vector3D operator+(const Vector3D& v) const {
        return Vector3D(x + v.x, y + v.y, z + v.z);
    }

    // Віднімання векторів
    Vector3D operator-(const Vector3D& v) const {
        return Vector3D(x - v.x, y - v.y, z - v.z);
    }

    //Множення на скаляр
    Vector3D operator*(double scalar) const {
        return Vector3D(x * scalar, y * scalar, z * scalar);
    }

    // Порівняння векторів 
    bool operator==(const Vector3D& v) const {
        return x == v.x && y == v.y && z == v.z;
    }

    // Довжина
    double Length() const {
        return sqrt(x * x + y * y + z * z);
    }
};



int main() {
    setlocale(LC_ALL, "ukr");
    cout << "\nВведення v1:\n";
    Vector3D v1;
    v1.Read();

    cout << "\nВведення v2:\n";
    Vector3D v2;
    v2.Read();

    cout << "\nВведення v3:\n";
    Vector3D v3;
    v3.Read();

    cout << "\n=== Результати ===\n";

    cout << "v1 + v2 = " << (v1 + v2).toString() << endl;
    cout << "v1 - v2 = " << (v1 - v2).toString() << endl;

    double s;
    cout << "\nВведiть скаляр: ";
    cin >> s;

    cout << "v3 * " << s << " = " << (v3 * s).toString() << endl;

    cout << "\nЧи v1 == v2? " << (v1 == v2 ? "Так" : "Нi") << endl;

    return 0;
}
