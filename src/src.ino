#include "SignalWithDelay.h"

SignalWithDelay signal = SignalWithDelay (20, 10);

void setup ()
{
  signal.Process (LOW);
  signal.Reset ();
}

void loop ()
{
}
