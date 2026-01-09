#include "Point.cpp"

int main() {
    Point p1(4.0, 2.0);
    Point p2(6.0, 4.0);
    
    Point p3 = p1 + p2; // Addition
    Point p4 = p2 - p1; // Soustraction

    std::cout << "P1: " << p1 << std::endl;
    std::cout << "P2: " << p2 << std::endl;
    std::cout << "P3 (P1 + P2): " << p3 << std::endl;
    std::cout << "P4 (P2 - P1): " << p4 << std::endl;

  
    std::cout << (p1 == Point(2.0, 2.0)) << std::endl;
    Point p5;
    std::cout << "Entrez les coordonnees du point (x y): ";
    std::cin >> p5; // Lecture

    std::cout << "Point cree : " << p5 << std::endl;

    return 0;
}