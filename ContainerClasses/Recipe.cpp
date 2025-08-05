#include "Recipe.h"
#include <stdexcept>

Recipe::Recipe(const std::string& title, const std::string& description)
    : title(title), description(description), steps(nullptr), stepCount(0) {}

Recipe::~Recipe() {
    delete[] steps;
}

void Recipe::addStep(const RecipeStep& step) {
    RecipeStep* newSteps = new RecipeStep[stepCount + 1];
    for (int i = 0; i < stepCount; ++i) {
        newSteps[i] = steps[i];
    }
    newSteps[stepCount] = step;
    delete[] steps;
    steps = newSteps;
    ++stepCount;
}

void Recipe::deleteStep(int sequenceNumber) {
    int indexToDelete = -1;
    for (int i = 0; i < stepCount; ++i) {
        if (steps[i].getSequenceNumber() == sequenceNumber) {
            indexToDelete = i;
            break;
        }
    }
    if (indexToDelete != -1) {
        RecipeStep* newSteps = new RecipeStep[stepCount - 1];
        for (int i = 0, j = 0; i < stepCount; ++i) {
            if (i != indexToDelete) {
                newSteps[j++] = steps[i];
            }
        }
        delete[] steps;
        steps = newSteps;
        --stepCount;
    }
}

RecipeStep Recipe::getStep(int sequenceNumber) const {
    for (int i = 0; i < stepCount; ++i) {
        if (steps[i].getSequenceNumber() == sequenceNumber) {
            return steps[i];
        }
    }
    throw std::out_of_range("Step with given sequence number not found.");
}

std::string Recipe::getTitle() const {
    return title;
}

std::string Recipe::getDescription() const {
    return description;
}

int Recipe::getStepCount() const {
    return stepCount;
}

void Recipe::setTitle(const std::string& title) {
    this->title = title;
}

void Recipe::setDescription(const std::string& description) {
    this->description = description;
}
