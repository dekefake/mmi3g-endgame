/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#pragma interface
#include "CHBFunctionMethod.h"
#include "CHBParaNumber.h"

class CHBFunctionDestroyArrayWindow : public CHBFunctionMethod {
public:
    CHBFunctionDestroyArrayWindow();
    virtual ~CHBFunctionDestroyArrayWindow();
    unsigned short startResultAckParameter1(unsigned long long id) __asm__("FUN_092418e0");
};

unsigned short CHBFunctionDestroyArrayWindow::startResultAckParameter1(unsigned long long id)
{
    unsigned short value = 0;
    CHBMethodSession *entry = session(id);
    if (entry) {
        entry->m_124.set(0);
        value = static_cast<CHBParaNumber *>(entry->m_startResultAckParams.at(0))->getUint16();
    }
    return value;
}
