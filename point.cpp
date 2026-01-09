#include "Point.hpp"

// Constructeur par défaut
Point::Point() : x(0), y(0) {}

// Constructeur paramétré
Point::Point(double x, double y) : x(x), y(y) {}

// Getters
double Point::getX() const {
    return x;
}

double Point::getY() const {
    return y;
}

// Opérateur d'affichage
std::ostream& operator<<(std::ostream& os, const Point& p) {
    os << "(" << p.x << ", " << p.y << ")";
    return os;
}

// Opérateur de lecture
std::istream& operator>>(std::istream& is, Point& p) {
    double x, y;
    is >> x >> y;
    p = Point(x, y); // Affecter en utilisant le constructeur approprié
    return is;
}

// Opérateur d'addition
Point operator+(const Point& p1, const Point& p2) {
    return Point(p1.x + p2.x, p1.y + p2.y);
}

// Opérateur de soustraction
Point operator-(const Point& p1, const Point& p2) {
    return Point(p1.x - p2.x, p1.y - p2.y);
}

// Opérateur de comparaison
bool operator==(const Point& p1, const Point& p2) {
    return (p1.x == p2.x) && (p1.y == p2.y);
}

// Opérateur d'affectation
Point& Point::operator=(const Point& other) {
    if (this != &other) { // Vérification d'auto-affectation
        x = other.x;
        y = other.y;
    }
    return *this; // Retourner une référence à *this
}