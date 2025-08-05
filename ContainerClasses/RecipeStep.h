#ifndef RECIPESTEP_H
#define RECIPESTEP_H

#include <string>

class RecipeStep {
private:
    int sequenceNumber;
    std::string header;
    std::string description;

public:
    RecipeStep(int sequence = 0, const std::string& head = "", const std::string& desc = "");
    // Getters and Setters
    int getSequenceNumber() const;
    std::string getHeader() const;
    std::string getDescription() const;
    void setSequenceNumber(int sequence);
    void setHeader(const std::string& head);
    void setDescription(const std::string& desc);
};

#endif // RECIPESTEP_H
