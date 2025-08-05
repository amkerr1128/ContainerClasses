#ifndef RECIPE_H
#define RECIPE_H

#include "RecipeStep.h"
#include <string>

class Recipe {
private:
    std::string title;
    std::string description;
    RecipeStep* steps;
    int stepCount;

public:
    Recipe(const std::string& title = "", const std::string& description = "");
    ~Recipe();
    // CRUD operations for RecipeStep objects
    void addStep(const RecipeStep& step);
    void deleteStep(int sequenceNumber);
    RecipeStep getStep(int sequenceNumber) const;
    // Getters and Setters
    std::string getTitle() const;
    std::string getDescription() const;
    int getStepCount() const;
    void setTitle(const std::string& title);
    void setDescription(const std::string& description);
};

#endif // RECIPE_H
