/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN21CASWDLLimitedLifetimeD1Ev=0x0863b3c4 _ZN25CSPHPersistenceClientBaseD2Ev=0x087189b4 _ZN8CSWTimerD1Ev=0x086ed054 _ZN9CHBStringD1Ev=0x08077774 _ZTV21CASWDLLimitedLifetime=0x095af2bc _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CASWDLLimitedLifetime;
class CASWDLLimitedLifetimeInterface;
class CHBTimerListener;
class CSPHPersistenceClientBase;
class CSWTimer;

class CSPHPersistenceClientBase {
public:
    virtual ~CSPHPersistenceClientBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();

    int m_4[3];
};

class CASWDLLimitedLifetimeInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    int m_4[2];
};

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();
};

class CSWTimer {
public:
    ~CSWTimer();

    int m_0;
};

class CASWDLLimitedLifetime : public CSPHPersistenceClientBase, public CASWDLLimitedLifetimeInterface, public CHBTimerListener {
public:
    virtual ~CASWDLLimitedLifetime();

    int m_32[3];
    CSWTimer m_44;
    int m_48[3];
    CSWTimer m_60;
    int m_64[3];
    CSWTimer m_76;
    int m_80[7];
    CHBString m_108;
    CHBString m_112;
    CHBString m_116;
};

CASWDLLimitedLifetime::~CASWDLLimitedLifetime()
{
}
