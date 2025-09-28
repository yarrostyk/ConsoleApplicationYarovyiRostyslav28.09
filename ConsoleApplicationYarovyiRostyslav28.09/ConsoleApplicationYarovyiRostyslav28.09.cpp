// Завдання 1

//#include <iostream>
//using namespace std;
//
//class Fraction {
//private:
//    int a;
//    int b;
//public:
//    Fraction(int a, int b) {
//        this->a = a;
//        this->b = b;
//    }
//
//    Fraction() {
//        this->a = 0;
//        this->b = 0;
//    }
//
//    int getA() const {
//        return this->a;
//    }
//
//    void setA(int a) {
//        this->a = a;
//    }
//
//    int getB() const {
//        return this->b;
//    }
//
//    void setB(int b) {
//        this->b = b;
//    }
//
//    void print() const {
//        cout << this->a << "/ " << this->b << endl;
//    }
//
//    Fraction operator+(const Fraction& other) {
//        int num = a * other.b + other.a * b;
//        int den = b * other.b;
//        return Fraction(num, den);
//    }
//
//    Fraction operator-(const Fraction& other) {
//        int num = a * other.b - other.a * b;
//        int den = b * other.b;
//        return Fraction(num, den);
//    }
//
//    Fraction operator*(const Fraction& other) {
//        int num = a * other.a;
//        int den = b * other.b;
//        return Fraction(num, den);
//    }
//
//    Fraction operator/(const Fraction& other) {
//        int num = a * other.b;
//        int den = b * other.a;
//        return Fraction(num, den);
//    }
//
//    bool operator>(const Fraction& other) {
//        return a * other.b > other.a * b;
//    }
//
//    bool operator<(const Fraction& other) {
//        return a * other.b < other.a * b;
//    }
//
//    bool operator>=(const Fraction& other) {
//        return a * other.b >= other.a * b;
//    }
//
//    bool operator<=(const Fraction& other) {
//        return a * other.b <= other.a * b;
//    }
//
//    bool operator==(const Fraction& other) {
//        return a * other.b == other.a * b;
//    }
//
//    bool operator!=(const Fraction& other) {
//        return a * other.b != other.a * b;
//    }
//
//    friend ostream& operator<<(ostream& out, const Fraction& p);
//};
//
//ostream& operator << (ostream& out, const Fraction& p) {
//    out << p.a << "/ " << p.b;
//    return out;
//}
//
//int main()
//{
//    Fraction f1(80, 78);
//    Fraction f2(45, 56);
//
//    cout << "f1 = " << f1 << endl;
//    cout << "f2 = " << f2 << endl;
//
//    cout << "\nArithmetic:" << endl;
//    cout << f1 << "+" << f2 << "=" << f1 + f2 << endl;
//    cout << f1 << "-" << f2 << "=" << f1 - f2 << endl;
//    cout << f1 << "*" << f2 << "=" << f1 * f2 << endl;
//    cout << f1 << "/" << f2 << "=" << f1 / f2 << endl;
//
//    cout << "\nComparison:" << endl;
//    cout << "0 - false, 1 - true" << endl;
//    cout << f1 << ">" << f2 << "=" << (f1 > f2) << endl;
//    cout << f1 << "<" << f2 << "=" << (f1 < f2) << endl;
//    cout << f1 << ">=" << f2 << "=" << (f1 >= f2) << endl;
//    cout << f1 << "<=" << f2 << "=" << (f1 <= f2) << endl;
//    cout << f1 << "==" << f2 << "=" << (f1 == f2) << endl;
//    cout << f1 << "!=" << f2 << "=" << (f1 != f2) << endl;
//    return 0;
//}




// Завдання 2

#include <iostream>
#include <string>
using namespace std;

class Computer {
private:
	string brand;
	string model;
	int ram; // in GB
	int storage; // in GB
public:
	Computer(string brand, string model, int ram, int storage) {
		this->brand = brand;
		this->model = model;
		this->ram = ram;
		this->storage = storage;
	}
	Computer() {
		this->brand = "Unknown";
		this->model = "Unknown";
		this->ram = 0;
		this->storage = 0;
	}

	Computer(const Computer& other) {
		this->brand = other.brand;
		this->model = other.model;
		this->ram = other.ram;
		this->storage = other.storage;
	}

	string getBrand() {
		return this->brand;
	}
	void setBrand(string brand) {
		this->brand = brand;
	}
	string getModel() {
		return this->model;
	}
	void setModel(string model) {
		this->model = model;
	}
	int getRam() {
		return this->ram;
	}
	void setRam(int ram) {
		this->ram = ram;
	}
	int getStorage() {
		return this->storage;
	}
	void setStorage(int storage) {
		this->storage = storage;
	}

	void print() {
		cout << "Brand: " << this->brand << endl;
		cout << "Model: " << this->model << endl;
		cout << "RAM: " << this->ram << " GB" << endl;
		cout << "Storage: " << this->storage << " GB" << endl;
	}

	~Computer() {
		cout << "Destructor called for " << this->brand << " " << this->model << endl;
	}

};

	int main() {
		Computer comp1("Dell", "XPS 13", 16, 512);
		Computer comp2("Apple", "MacBook Pro", 32, 1024);
		cout << "Computer 1:" << endl;
		comp1.print();
		cout << endl;
		cout << "Computer 2:" << endl;
		comp2.print();
		return 0;
	}
