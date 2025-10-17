#ifndef SIMPLE_OUTPUT_H
#define SIMPLE_OUTPUT_H

#include <Arduino.h>

class SimpleOutput
{
public:
    SimpleOutput(uint8_t pin, bool active_high = true);

    void turn_on();
    void turn_off();
    void toggle();
    bool is_on() const;

private:
    uint8_t _pin;
    bool _active_high;
    bool _state;
};

#endif // SIMPLE_OUTPUT_H
