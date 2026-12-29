/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CHBStateMessage=0x093d77ac _ZN15CHBStateMessageC1Eti=0x08092350 _ZN14CHBEventObjectC2Ev=0x08076060 */
#pragma interface

class CHBEventObject {
public:
    CHBEventObject();
    virtual ~CHBEventObject();

    int m_4[4];
    unsigned short m_20;
};

class CHBStateMessage : public CHBEventObject {
public:
    CHBStateMessage(unsigned short a, int b);

    int m_24;
};

CHBStateMessage::CHBStateMessage(unsigned short a, int b)
{
    m_20 = a;
    m_24 = b;
}
