#include "simple_input.h"

SimpleInput::SimpleInput(uint8_t pin, bool pullup)
{
    _pin = pin;
    pinMode(_pin, pullup ? INPUT_PULLUP : INPUT);
}

bool SimpleInput::is_high() const
{
    return digitalRead(_pin) == HIGH;
}

bool SimpleInput::is_low() const
{
    return digitalRead(_pin) == LOW;
}

bool SimpleInput::read() const
{
    return digitalRead(_pin);
}
