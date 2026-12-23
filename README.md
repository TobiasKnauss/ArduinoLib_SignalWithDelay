# Arduino Library "SignalWithDelay"

## Source
This library is available at [Github repository][Github_SignalWithDelay] and [PlatformIO registry][PlatformIO_SignalWithDelay].

## Description
SignalWithDelay is a C++ library for Arduino that provides a single class of the same name.\
It delays state changes of a digital signal (or any boolean variable) by configurable durations, with independent delay times for ON and OFF transitions. This is useful for debouncing mechanical switches and filtering unstable signal transitions.

## Usage
Create an object of this class to use it.
The constructor arguments are:

- `bool i_LowActive`: This flag specifies whether the input signal is inverted before evaluating it.
- `uint16_t i_DelayForOn_Milliseconds`: The duration in milliseconds of the delay applied to an ON transition.
- `uint16_t i_DelayForOff_Milliseconds`: The duration in milliseconds of the delay applied to an OFF transition.

Example:
```c++
SignalWithDelay signal = SignalWithDelay (false, 20, 10);
//  false: no inversion.
//  20: ON-delay [ms].
//  10: OFF-delay [ms].

SignalWithDelay* pSignal = new SignalWithDelay (true, 50, 0);
//  true: signal inverted.
//  50: ON-delay [ms].
//  0: no OFF-delay.
```

The function `bool Process (bool i_State)` must be called cyclically on the created object to evaluate the received state and the elapsed time and return the delayed state.

Example:
```c++
bool debouncedState = signal.Process (state);
bool debouncedState = pSignal->Process (state);
```

A reset method `void Reset ()` allows resetting all cached states and elapsed times.
Example:
```c++
signal.Reset ();
pSignal->Reset ();
```

## Dependencies
- Arduino

## Notices

### Digital inputs

If you are looking for debouncing a digital input, try the library __DigitalInputWithDelay__, available at [Github repository][Github_DigitalInputWithDelay] and [PlatformIO registry][PlatformIO_DigitalInputWithDelay]. It internally uses this library.

### Updates

The github repsitory (link above) may contain newer versions of the library and/or enhancements and corrections in the README.\
Code changes will be published in the PlatformIO registry soon after, but other types of changes may appear delayed because creating a new version number --which is requires for every publication-- is pointless if only the README or other non-code-related files are changed.



[Github_SignalWithDelay]:       https://github.com/TobiasKnauss/ArduinoLib_SignalWithDelay
[Github_DigitalInputWithDelay]: https://github.com/TobiasKnauss/ArduinoLib_DigitalInputWithDelay
[PlatformIO_SignalWithDelay]:       https://registry.piolabs.com/libraries/tobiasknauss/SignalWithDelay
[PlatformIO_DigitalInputWithDelay]: https://registry.piolabs.com/libraries/tobiasknauss/DigitalInputWithDelay
