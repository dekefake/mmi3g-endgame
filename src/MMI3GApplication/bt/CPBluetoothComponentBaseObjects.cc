/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CPBluetoothComponentBase=0x09936f24 _ZN15CBTCompleteListC1Ev=0x08f6d7c0 _ZN24CPBluetoothComponentBaseC1Eii=0x08f817e4 */

#pragma interface

class CBTCompleteList {
public:
    CBTCompleteList();

    int m_0;
};

class CPBluetoothComponentBase {
public:
    CPBluetoothComponentBase(int value1, int value2);
    virtual ~CPBluetoothComponentBase();

private:
    int m_4;
    CBTCompleteList m_8;
    int m_12[22];
    int m_100;
};

CPBluetoothComponentBase::CPBluetoothComponentBase(int value1, int value2)
    : m_4(value1), m_100(value2)
{
}
