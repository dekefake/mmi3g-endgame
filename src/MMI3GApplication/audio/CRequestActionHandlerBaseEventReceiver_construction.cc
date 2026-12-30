/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN38CRequestActionHandlerBaseEventReceiverC2Ev=0x08365e98 _ZN5SDataC1Ei=0x08365ebc _ZTV5SData=0x09494698 */
#pragma interface

class CRequestActionHandlerBaseEventReceiver {
public:
    CRequestActionHandlerBaseEventReceiver();
    virtual void vf00();

    char m_unused4[12];
};

class SData : public CRequestActionHandlerBaseEventReceiver {
public:
    SData(int value);

    int m_16;
};

SData::SData(int value)
    : m_16(value)
{
}
