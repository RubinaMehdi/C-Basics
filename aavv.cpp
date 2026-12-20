#include <iostream>
#include <string>

int main() {
    std::string naam;
    int umar;

    // User se uska naam pooch rahe hain
    std::cout << "Apna naam likhein: ";
    std::cin >> naam; // Yeh line aap se input mange gi

    // User se uski umar pooch rahe hain
    std::cout << "Apni umar (age) likhein: ";
    std::cin >> umar;

    // Ab screen par dono cheezein print karein ge
    std::cout << "\n--- KhushAamdeed! ---" << std::endl;
    std::cout << "Hello " << naam << "! Aap ki umar " << umar << " saal hai." << std::endl;

    return 0;
}
