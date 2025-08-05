#include "RecipeBook.h"
#include <stdexcept>

RecipeBook::RecipeBook(const std::string& title)
    : title(title), recipes(nullptr), recipeCount(0) {}

RecipeBook::~RecipeBook() {
    delete[] recipes;
}

void RecipeBook::addRecipe(const Recipe& recipe) {
    Recipe* newRecipes = new Recipe[recipeCount + 1];
    for (int i = 0; i < recipeCount; ++i) {
        newRecipes[i] = recipes[i];
    }
    newRecipes[recipeCount] = recipe;
    delete[] recipes;
    recipes = newRecipes;
    ++recipeCount;
}

void RecipeBook::deleteRecipe(int index) {
    if (index >= 0 && index < recipeCount) {
        Recipe* newRecipes = new Recipe[recipeCount - 1];
        for (int i = 0, j = 0; i < recipeCount; ++i) {
            if (i != index) {
                newRecipes[j++] = recipes[i];
            }
        }
        delete[] recipes;
        recipes = newRecipes;
        --recipeCount;
    }
}

Recipe RecipeBook::getRecipe(int index) const {
    if (index >= 0 && index < recipeCount) {
        return recipes[index];
    }
    throw std::out_of_range("Recipe with given index not found.");
}

std::string RecipeBook::getTitle() const {
    return title;
}

void RecipeBook::setTitle(const std::string& title) {
    this->title = title;
}

int RecipeBook::getRecipeCount() const {
    return recipeCount;
}
