#ifndef SIMPLE_INPUT_H
#define SIMPLE_INPUT_H

#include <Arduino.h>

class SimpleInput
{
public:
    SimpleInput(uint8_t pin, bool pullup = false);

    bool is_high() const;
    bool is_low() const;
    bool read() const;

private:
    uint8_t _pin;
};

#endif // SIMPLE_INPUT_H
