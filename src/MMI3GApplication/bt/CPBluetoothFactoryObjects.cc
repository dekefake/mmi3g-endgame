/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CPBluetoothFactory=0x0958bbcc _ZN21CBluetoothFactoryBaseC2Ev=0x08f81780 _ZN18CPBluetoothFactoryC1Eii=0x085d1238 */

#pragma interface

class CBluetoothFactoryBase {
public:
    CBluetoothFactoryBase();
    virtual ~CBluetoothFactoryBase();
};

class CPBluetoothFactory : public CBluetoothFactoryBase {
public:
    CPBluetoothFactory(int value1, int value2);
    virtual ~CPBluetoothFactory();

private:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CPBluetoothFactory::CPBluetoothFactory(int value1, int value2)
{
    m_4 = value1;
    m_8 = value2;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}
