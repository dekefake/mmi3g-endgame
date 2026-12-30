/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CNavRequestQueue=0x09400018 _ZN20CNavRequestQueueDataD1Ev=0x0815d9b0 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN16CNavRequestQueueD0Ev=0x0815e9cc _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBTimer.h"
#include "CHBTimerListener.h"

class CNavRequestQueueData {
public:
    ~CNavRequestQueueData();

    int m_0;
};

class CNavRequestQueue : public CHBTimerListener {
public:
    virtual ~CNavRequestQueue();

private:
    int m_16;
    CHBTimer m_20;
    CNavRequestQueueData m_36;
};

CNavRequestQueue::~CNavRequestQueue()
{
}
