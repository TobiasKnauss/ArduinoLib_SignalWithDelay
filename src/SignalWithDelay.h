#ifndef SignalWithDelay_h
#define SignalWithDelay_h

#include "Arduino.h"

//--------------------------------------------------------------------
// A signal with ON/OFF-delays, e.g. for debouncing.
//--------------------------------------------------------------------
class SignalWithDelay
{
//==================== Fields ====================

private:
  uint16_t m_DelayForOn_Milliseconds;
  uint16_t m_DelayForOff_Milliseconds;

  bool      m_LowActive;
  bool      m_State;
  bool      m_LastState;
  uint32_t  m_StartOfStateChange;

//==================== Constructors ====================

public:
  SignalWithDelay ( bool     i_LowActive,
                    uint16_t i_DelayForOn_Milliseconds,
                    uint16_t i_DelayForOff_Milliseconds);

//==================== Public Methods ====================

  //--------------------------------------------------------------------
  // Process the given state.
  // This method must be called cyclically.
  //--------------------------------------------------------------------
  bool Process (bool i_State);

  //--------------------------------------------------------------------
  // Clear all cached states and timestamps of the signal.
  //--------------------------------------------------------------------
  void Reset ();
};

#endif
