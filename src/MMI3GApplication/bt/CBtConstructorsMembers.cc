/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CPComponentC2Eii=0x08f817e4 _ZN20CPBluetoothComponentC1Eiii=0x085d18d8 _ZTV20CPBluetoothComponent=0x0958bdb0 */
#pragma interface

class CPBluetoothComponent;
class CPComponent;

class CPComponent {
public:
    CPComponent(int id, int parent);
    virtual ~CPComponent();

    int m_4[25];
};

class CPBluetoothComponent : public CPComponent {
public:
    CPBluetoothComponent(int id, int device, int parent);
    virtual ~CPBluetoothComponent();

    int m_104;
};

CPBluetoothComponent::CPBluetoothComponent(int id, int device, int parent)
    : CPComponent(id, parent), m_104(device)
{
}
