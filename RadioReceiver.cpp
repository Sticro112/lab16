#include "RadioReceiver.h"
#include <iostream>

RadioReceiver::RadioReceiver(double freq, double sens, const std::string& mod)
    : frequency(freq), sensitivity(sens), modulation(mod) {
    std::cout << " RadioReceiver create\n";
}

RadioReceiver::~RadioReceiver() {
    std::cout << "RadioReceiver deleted\n";
}

void RadioReceiver::printInfo() const {
    std::cout << "frequency: " << frequency
              << " sensetivity: " << sensitivity
              << " modulation: " << modulation << "\n";
}
