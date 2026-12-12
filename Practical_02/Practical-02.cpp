#include <iostream>
#include <string>

using namespace std;

// Class template for numeric calculators.
template <typename T>
class calculator {
private:
    T value1;
    T value2;

public:
    calculator(T v1, T v2) : value1(v1), value2(v2) {}

    T add() const {
        return value1 + value2;
    }

    T subtract() const {
        return value1 - value2;
    }

    T multiply() const {
        return value1 * value2;
    }

    T divide() const {
        if (value2 == 0) {
            throw "Division by zero!";
        }
        return value1 / value2;
    }

    T findlarger() const {
        return (value1 > value2) ? value1 : value2;
    }

    T findsmaller() const {
        return (value1 < value2) ? value1 : value2;
    }

    void displayresults() const {
        cout << "value1: " << value1 << endl;
        cout << "value2: " << value2 << endl;
        cout << "Addition: " << add() << endl;
        cout << "Subtraction: " << subtract() << endl;
        cout << "Multiplication: " << multiply() << endl;
        try {
            cout << "Division: " << divide() << endl;
        } catch (const char* message) {
            cout << "Division error: " << message << endl;
        }
        cout << "Larger value: " << findlarger() << endl;
        cout << "Smaller value: " << findsmaller() << endl;
    }
};

// String specialization: addition concatenates the two values.
template <>
class calculator<string> {
private:
    string value1;
    string value2;

public:
    calculator(string v1, string v2) : value1(v1), value2(v2) {}

    string add() const {
        return value1 + value2;
    }

    string findlarger() const {
        return (value1 > value2) ? value1 : value2;
    }

    string findsmaller() const {
        return (value1 < value2) ? value1 : value2;
    }

    void displayresults() const {
        cout << "value1: " << value1 << endl;
        cout << "value2: " << value2 << endl;
        cout << "Concatenation: " << add() << endl;
        cout << "Larger value: " << findlarger() << endl;
        cout << "Smaller value: " << findsmaller() << endl;
    }
};

int main() {
    cout << "===== Class template calculator =====" << endl;

    cout << "\n---- Integer calculator ----" << endl;
    calculator<int> intcalc(10, 5);
    intcalc.displayresults();

    cout << "\n---- Float calculator ----" << endl;
    calculator<float> floatcalc(3.14f, 2.71f);
    floatcalc.displayresults();

    cout << "\n---- Double calculator ----" << endl;
    calculator<double> doublecalc(100.5, 50.25);
    doublecalc.displayresults();

    cout << "\n---- String calculator (specialization) ----" << endl;
    calculator<string> stringcalc("hello", "world");
    stringcalc.displayresults();

    cout << "\n---- Default integer calculator ----" << endl;
    calculator<int> defaultcalc(12, 4);
    defaultcalc.displayresults();

    return 0;
}
