#ifndef RADIO_RECEIVER_H
#define RADIO_RECEIVER_H

#include <string>

class RadioReceiver {
private:
    double frequency;      
    double sensitivity;    
    std::string modulation; 

public:
    RadioReceiver(double freq, double sens, const std::string& mod);
    ~RadioReceiver();

    void printInfo() const;
};

#endif
