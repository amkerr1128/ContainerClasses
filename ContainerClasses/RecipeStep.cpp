#include "RecipeStep.h"

RecipeStep::RecipeStep(int sequence, const std::string& head, const std::string& desc)
    : sequenceNumber(sequence), header(head), description(desc) {}

int RecipeStep::getSequenceNumber() const {
    return sequenceNumber;
}

std::string RecipeStep::getHeader() const {
    return header;
}

std::string RecipeStep::getDescription() const {
    return description;
}

void RecipeStep::setSequenceNumber(int sequence) {
    sequenceNumber = sequence;
}

void RecipeStep::setHeader(const std::string& head) {
    header = head;
}

void RecipeStep::setDescription(const std::string& desc) {
    description = desc;
}
