#include "simple_output.h"

SimpleOutput::SimpleOutput(uint8_t pin, bool active_high)
{
    _pin = pin;
    _active_high = active_high;
    _state = false;

    pinMode(_pin, OUTPUT);
    digitalWrite(_pin, _active_high ? LOW : HIGH); // default OFF
}

void SimpleOutput::turn_on()
{
    digitalWrite(_pin, _active_high ? HIGH : LOW);
    _state = true;
}

void SimpleOutput::turn_off()
{
    digitalWrite(_pin, _active_high ? LOW : HIGH);
    _state = false;
}

void SimpleOutput::toggle()
{
    if (_state)
        turn_off();
    else
        turn_on();
}

bool SimpleOutput::is_on() const
{
    return _state;
}
