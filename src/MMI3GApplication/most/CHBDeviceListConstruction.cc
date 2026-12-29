/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CHBMOSTFunctionIdC1Ev=0x080659f4 _ZN11SMostItem13C1Ev=0x08066b90 _ZN10SMostItem7C1Ev=0x08066f74 _ZN15STelephonyItem4C1Ev=0x080670b0 _ZN10SMostItem8C1Ev=0x08068714 _ZN15CDeviceListBaseD2Ev=0x0806874c _ZN13CHBDeviceListD1Ev=0x08068764 _ZN18CDeviceNameMapBaseD2Ev=0x0806883c _ZN16CHBDeviceNameMapD1Ev=0x08068854 */

class CDeviceListBase {
public:
    ~CDeviceListBase();

    int m_0;
};

class CDeviceNameMapBase {
public:
    ~CDeviceNameMapBase();

    int m_0;
};

class CHBDeviceList : public CDeviceListBase {
public:
    ~CHBDeviceList();
};

class CHBDeviceNameMap : public CDeviceNameMapBase {
public:
    ~CHBDeviceNameMap();
};

class CHBMOSTFunctionId {
public:
    CHBMOSTFunctionId();

    short m_0;
    short m_2;
};

class SMostItem13 {
public:
    SMostItem13();

    short m_0;
    short m_2;
    int m_4;
};

class SMostItem7 {
public:
    SMostItem7();

    signed char m_0;
    char m_1[3];
    int m_4;
};

class SMostItem8 {
public:
    SMostItem8();

    short m_0;
    short m_2;
    int m_4;
};

class STelephonyItem4 {
public:
    STelephonyItem4();

    signed char m_0;
    char m_1;
    short m_2;
};

CHBMOSTFunctionId::CHBMOSTFunctionId()
{
    m_0 = 32767;
    m_2 = 0;
}

SMostItem13::SMostItem13()
{
    m_0 = 0;
    m_4 = 0;
}

SMostItem7::SMostItem7()
{
    m_0 = 0;
    m_4 = 0;
}

STelephonyItem4::STelephonyItem4()
{
    m_0 = 0;
    m_2 = 0;
}

SMostItem8::SMostItem8()
{
    m_0 = 0;
    m_4 = 0;
}

CHBDeviceList::~CHBDeviceList()
{
}

CHBDeviceNameMap::~CHBDeviceNameMap()
{
}
