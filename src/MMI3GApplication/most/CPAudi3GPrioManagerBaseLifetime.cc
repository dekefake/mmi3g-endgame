/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CPAudi3GPrioManagerBase=0x099828dc _ZN26CAudi3GPrioManagerBaseDataC1Ev=0x09043834 _ZN23CPAudi3GPrioManagerBaseC1Ei=0x0904384c */

#pragma interface

class CAudi3GPrioManagerBaseData {
public:
    CAudi3GPrioManagerBaseData();

    int m_0;
};

class CPAudi3GPrioManagerBase {
public:
    CPAudi3GPrioManagerBase(int value);
    virtual ~CPAudi3GPrioManagerBase();

private:
    CAudi3GPrioManagerBaseData m_4;
    int m_8[6];
    int m_32;
};

CPAudi3GPrioManagerBase::CPAudi3GPrioManagerBase(int value)
{
    m_32 = value;
}
