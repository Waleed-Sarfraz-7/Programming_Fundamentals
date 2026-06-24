#include <iostream>
#include <string>

double pyramidVolume(double length, double width, double height, std::string outputUnit) {
    std::unordered_map<std::string, double> unitFactors = {
        {"millimeters", 0.001},
        {"centimeters", 0.01},
        {"meters", 1.0},
        {"kilometers", 1000.0}
    };
    
    // Check if the output unit is valid
    if (unitFactors.find(outputUnit) == unitFactors.end()) {
        return -1; // Invalid output unit
    }
    
    // Convert dimensions to meters
    double lengthMeters = length * unitFactors[outputUnit];
    double widthMeters = width * unitFactors[outputUnit];
    double heightMeters = height * unitFactors[outputUnit];
    
    // Calculate the volume of the pyramid
    double volume = (lengthMeters * widthMeters * heightMeters) / 3.0;
    
    return volume;
}

int main() {
    double length = 10.0;  // in meters
    double width = 5.0;    // in meters
    double height = 3.0;   // in meters
    std::string outputUnit = "centimeters";  // desired output unit

    double result = pyramidVolume(length, width, height, outputUnit);
    
    if (result == -1) {
        std::cout << "Invalid output unit" << std::endl;
    } else {
        std::cout << "Volume: " << result << " cubic " << outputUnit << std::endl;
    }
    
    return 0;
}
