/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadC1Ei=0x0807dc60 _ZN16CHBMessageStreamC1ERKS_=0x0807d454 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN18CHBNetBlockRequestC1EiiP16CHBMessageStreamii=0x08dd78c4 _ZN20CHBMostEventListenerC2Ev=0x08dd5990 _ZN25CHBNetBlockRequestElementC1Ev=0x08dd7888 _ZN29CHBNetBlockInformationHandlerC1Eii=0x08dd7b6c _ZN5SDataC1Ev=0x08dd78fc _ZTV29CHBNetBlockInformationHandler=0x09853660 */
#pragma interface

class CMostPayload {
public:
    CMostPayload(int);
    ~CMostPayload();

    char m_data0[24];
};

class CHBNetBlockRequestElement {
public:
    CHBNetBlockRequestElement();

    signed char m_0;
    char m_unused1[1];
    short m_2;
    CMostPayload m_4;
    signed char m_28;
    char m_unused29[3];
    int m_32;
    int m_36;
};

class CHBMessageStream {
public:
    CHBMessageStream(const CHBMessageStream &other);
    ~CHBMessageStream();

    char m_data0[24];
};

class CHBNetBlockRequest {
public:
    CHBNetBlockRequest(int value2, int value, CHBMessageStream *hbMessageStream, int value3, int value4);

    signed char m_0;
    char m_unused1[1];
    short m_2;
    CHBMessageStream m_4;
    signed char m_28;
    char m_unused29[3];
    int m_32;
    int m_36;
};

class CHBMostEventListener {
public:
    CHBMostEventListener();
    ~CHBMostEventListener();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    char m_unused4[12];
};

class CHBTimerListener {
public:
    CHBTimerListener();
    ~CHBTimerListener();
    virtual void vf00();

    char m_unused4[12];
};

class SData {
public:
    SData();
    ~SData();

    char m_data[4];
};

class CHBNetBlockInformationHandler : public CHBMostEventListener, public CHBTimerListener {
public:
    CHBNetBlockInformationHandler(int value, int value2);

    int m_32;
    int m_36;
    SData m_40;
};

void registerListener(CHBNetBlockInformationHandler *) __asm__("FUN_08dd495c");

CHBNetBlockRequestElement::CHBNetBlockRequestElement()
    : m_0(0), m_2(0), m_4(0), m_28(0), m_32(0), m_36(0)
{
}

CHBNetBlockRequest::CHBNetBlockRequest(int value2, int value, CHBMessageStream *hbMessageStream, int value3, int value4)
    : m_0(value2), m_2(value), m_4(*hbMessageStream), m_28(0), m_32(value3), m_36(value4)
{
}

CHBNetBlockInformationHandler::CHBNetBlockInformationHandler(int value, int value2)
    : m_32(value), m_36(value2)
{
    registerListener(this);
}
