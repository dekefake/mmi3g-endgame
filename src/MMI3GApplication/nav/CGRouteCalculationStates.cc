/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CHBList.h"

enum ERouteCalculationState {
    NotCalculated,
    Calculating,
    PrelimnaryCalculated,
    Calculated,
    CalculationFailed
};

template <> ERouteCalculationState &CHBList<ERouteCalculationState>::operator[](int i) __asm__("FUN_0813cdb4");
template <>
const ERouteCalculationState &CHBList<ERouteCalculationState>::operator[](int i) const __asm__("FUN_08132b20");

class CGRouteCalculationStates {
public:
    void setState(int index, ERouteCalculationState state) __asm__("FUN_08335d88");
    int isCalculated(int isPreliminaryAccepted) const __asm__("FUN_08335df0");
    int hasFailed() const __asm__("FUN_08335e7c");

private:
    int m_0;
    CHBList<ERouteCalculationState> m_states;
};

void CGRouteCalculationStates::setState(int index, ERouteCalculationState state)
{
    if (index < m_states.count())
        m_states[index] = state;
}

int CGRouteCalculationStates::isCalculated(int isPreliminaryAccepted) const
{
    for (int i = 0; i < m_states.count(); i++) {

        if (isPreliminaryAccepted) {
            if (m_states[i] != PrelimnaryCalculated && m_states[i] != Calculated)
                return 0;
        } else {
            if (m_states[i] != Calculated || (i > 0 && m_states[i] == PrelimnaryCalculated))
                return 0;
        }
    }
    return 1;
}

int CGRouteCalculationStates::hasFailed() const
{
    for (int i = 0; i < m_states.count(); i++) {
        if (m_states[i] == CalculationFailed)
            return 1;
    }
    return 0;
}
