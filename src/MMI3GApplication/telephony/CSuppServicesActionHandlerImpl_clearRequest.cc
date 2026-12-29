/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 */
#pragma interface

#include "CHBString.h"

extern const CHBString emptyString __asm__("d_09a6b4c0");

struct SSuppServicesState {
    int m_0[8];
    int m_request;
    int m_result;
    int m_40[47];
};

class CSuppServicesData {
public:
    SSuppServicesState &state() { return m_state; }
    void setNumber(const CHBString &number) { m_number = number; }

private:
    int m_0[20];
    SSuppServicesState m_state;
    CHBString m_number;
};

class CSuppServicesActionHandlerImpl {
public:
    void reset() __asm__("FUN_0899bd0c");
    void clearLists() __asm__("FUN_0899bb34");

private:
    int m_0[2];
    CSuppServicesData *m_data;
};

void CSuppServicesActionHandlerImpl::reset()
{
    m_data->state().m_request = 0;
    m_data->state().m_result = 0;
    m_data->setNumber(CHBString(emptyString));
    clearLists();
}
