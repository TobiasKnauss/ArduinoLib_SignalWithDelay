#include "SignalWithDelay.h"

//--------------------------------------------------------------------
SignalWithDelay::SignalWithDelay (bool     i_LowActive,
                                  uint16_t i_DelayForOn_Milliseconds,
                                  uint16_t i_DelayForOff_Milliseconds)
{
  m_LowActive                 = i_LowActive;
  m_DelayForOn_Milliseconds   = i_DelayForOn_Milliseconds;
  m_DelayForOff_Milliseconds  = i_DelayForOff_Milliseconds;

  Reset ();
}

//--------------------------------------------------------------------
bool SignalWithDelay::Process (bool i_State)
{
  if (m_LowActive)
    i_State = !i_State;

  uint32_t timeStamp = millis ();
  if (i_State != m_State)
  {
    if (i_State != m_LastState)
      m_StartOfStateChange = timeStamp;

    uint16_t delay = i_State ? m_DelayForOn_Milliseconds : m_DelayForOff_Milliseconds;
    if (timeStamp - m_StartOfStateChange >= delay)
      m_State = i_State;
  }

  m_LastState = i_State;

  return m_State;
}

//--------------------------------------------------------------------
void SignalWithDelay::Reset ()
{
  m_State     = LOW;
  m_LastState = LOW;
}
