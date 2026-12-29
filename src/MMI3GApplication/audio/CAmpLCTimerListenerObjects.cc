/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CAmpLCTimerListener=0x09498370 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN19CAmpLCTimerListenerC1Ei=0x0836ff78 _ZTV21CAudioMostEventClient=0x094972c0 _ZN16CMostEventClientC2Ev=0x080b44a4 _ZN21CAudioMostEventClientC1Ei=0x0836ffa4 */

#pragma interface

class CHBTimerListener {
public:
    CHBTimerListener();
    virtual ~CHBTimerListener();

    int m_4[3];
};

class CAmpLCTimerListener : public CHBTimerListener {
public:
    CAmpLCTimerListener(int value);
    virtual ~CAmpLCTimerListener();

    int m_16;
};

class CMostEventClient {
public:
    CMostEventClient();
    virtual ~CMostEventClient();

    int m_4[3];
};

class CAudioMostEventClient : public CMostEventClient {
public:
    CAudioMostEventClient(int value);
    virtual ~CAudioMostEventClient();

    int m_16;
};

CAmpLCTimerListener::CAmpLCTimerListener(int value)
{
    m_16 = value;
}

CAudioMostEventClient::CAudioMostEventClient(int value)
{
    m_16 = value;
}
