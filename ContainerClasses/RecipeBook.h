#ifndef RECIPEBOOK_H
#define RECIPEBOOK_H

#include "Recipe.h"
#include <string>

class RecipeBook {
private:
    std::string title;
    Recipe* recipes;
    int recipeCount;

public:
    RecipeBook(const std::string& title = "");
    ~RecipeBook();
    // CRUD operations for Recipe objects
    void addRecipe(const Recipe& recipe);
    void deleteRecipe(int index);
    Recipe getRecipe(int index) const;
    // Getters and Setters
    std::string getTitle() const;
    void setTitle(const std::string& title);
    int getRecipeCount() const;
};

#endif // RECIPEBOOK_H
