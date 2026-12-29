/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hdd */
#include "CSPHddMgrIntClientBase.h"

extern const char textClientFile[] __asm__("d_0997d538");
void assertionFailed(int line, const char *file) __asm__("FUN_08084cfc");
int subscribeHdd(CSPHddMgrIntClientBaseBroker *broker, int id,
    CSPHddMgrIntClientBase *client) __asm__("FUN_0852bd30");
int unsubscribeHdd(CSPHddMgrIntClientBaseBroker *broker, int id,
    CSPHddMgrIntClientBase *client) __asm__("FUN_0852bd44");

void CSPHddMgrIntClientBase::request(int id, bool start)
{
    if (!m_broker)
        assertionFailed(73, textClientFile);
    else if (start)
        subscribeHdd(m_broker, id, this);
    else
        unsubscribeHdd(m_broker, id, this);
}
