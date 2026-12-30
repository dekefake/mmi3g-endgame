/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CMostPropertyc087prepareEv=0x08508798 _ZN16CMostPropertyf007prepareEv=0x08509d80 _ZN17CDialNumberMethod20canCreateStartResultEv=0x084ff678 _ZN26CVoiceMailboxConnectMethod20canCreateStartResultEv=0x08502aac */
#include "../most/CMostRequestFunction.h"

class CDialNumberMethod : public CMostMethodRequest {
public:
    int canCreateStartResult();
};

int CDialNumberMethod::canCreateStartResult()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CVoiceMailboxConnectMethod : public CMostMethodRequest {
public:
    int canCreateStartResult();
};

int CVoiceMailboxConnectMethod::canCreateStartResult()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CMostPropertyc08 : public CMostMethodRequest {
public:
    int prepare();
};

int CMostPropertyc08::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

class CMostPropertyf00 : public CMostPropertyRequest {
public:
    int prepare();
};

int CMostPropertyf00::prepare()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}
