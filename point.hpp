#ifndef POINT_HPP
#define POINT_HPP

#include <iostream>

class Point {
private:
    double x; // Abscisse
    double y; // Ordonnée

public:
    // Constructeur par défaut
    Point();

    // Constructeur paramétré
    Point(double x, double y);

    // destructeur par defaut
    ~Point()=default;

    // Getters
    double getX() const;
    double getY() const;

    // Opérateurs friend
    friend std::ostream& operator<<(std::ostream& os, const Point& p); // Pour afficher
    friend std::istream& operator>>(std::istream& is, Point& p); // Pour lire

    // Opérateurs
    friend Point operator+(const Point& p1, const Point& p2); // Addition
    friend Point operator-(const Point& p1, const Point& p2); // Soustraction
    friend bool operator==(const Point& p1, const Point& p2); // Comparaison

    // Opérateur d'affectation
    Point& operator=(const Point& other);
};

#endif // POINT_HPP