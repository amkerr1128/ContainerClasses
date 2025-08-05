#include <iostream>
#include "RecipeBook.h"

void displayMenu() {
    std::cout << "1. Add Recipe\n";
    std::cout << "2. View Recipe\n";
    std::cout << "3. Edit Recipe\n";
    std::cout << "4. Delete Recipe\n";
    std::cout << "5. Exit\n";
    std::cout << "Enter your choice: ";
}

int main() {
    RecipeBook recipeBook("My Recipe Book");

    int choice;
    do {
        displayMenu();
        std::cin >> choice;
        std::cin.ignore(); // Clear input buffer

        switch (choice) {
        case 1: {
            std::string title, description;
            std::cout << "Enter recipe title: ";
            std::getline(std::cin, title);
            std::cout << "Enter recipe description: ";
            std::getline(std::cin, description);
            Recipe recipe(title, description);
            recipeBook.addRecipe(recipe);
            std::cout << "Recipe added successfully!\n";
            break;
        }
        case 2: {
            int index;
            std::cout << "Enter recipe index: ";
            std::cin >> index;
            try {
                Recipe recipe = recipeBook.getRecipe(index);
                std::cout << "Title: " << recipe.getTitle() << std::endl;
                std::cout << "Description: " << recipe.getDescription() << std::endl;
            }
            catch (const std::out_of_range& e) {
                std::cerr << e.what() << std::endl;
            }
            break;
        }
        case 4: {
            int index;
            std::cout << "Enter recipe index to delete: ";
            std::cin >> index;
            recipeBook.deleteRecipe(index);
            std::cout << "Recipe deleted successfully!\n";
            break;
        }
        case 5:
            std::cout << "Exiting...\n";
            break;
        default:
            std::cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}
