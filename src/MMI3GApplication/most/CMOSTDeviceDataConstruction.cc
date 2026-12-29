/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CMOSTDeviceData4BaseD2Ev=0x0808e9b4 _ZN16CMOSTDeviceData4D1Ev=0x0808e9dc _ZN24CMostFunctionMapBaseBaseD2Ev=0x0808ea6c _ZN20CMostFunctionMapBaseD2Ev=0x0808f120 _ZN19CMOSTDeviceDataBaseD2Ev=0x0808f150 _ZN15CMOSTDeviceDataD1Ev=0x0808f168 _ZN20CMOSTDeviceData2BaseD2Ev=0x0808f180 _ZN16CMOSTDeviceData2D1Ev=0x0808f198 _ZN20CMOSTDeviceData3BaseD2Ev=0x0808f1b0 _ZN16CMOSTDeviceData3D1Ev=0x0808f1c8 _ZN16CMostFunctionMapC1Ev=0x0808f360 */

class CMOSTDeviceDataBase {
public:
    ~CMOSTDeviceDataBase();

    int m_0;
};

class CMOSTDeviceData : public CMOSTDeviceDataBase {
public:
    ~CMOSTDeviceData();
};

class CMOSTDeviceData2Base {
public:
    ~CMOSTDeviceData2Base();

    int m_0;
};

class CMOSTDeviceData2 : public CMOSTDeviceData2Base {
public:
    ~CMOSTDeviceData2();
};

class CMOSTDeviceData3Base {
public:
    ~CMOSTDeviceData3Base();

    int m_0;
};

class CMOSTDeviceData3 : public CMOSTDeviceData3Base {
public:
    ~CMOSTDeviceData3();
};

class CMOSTDeviceData4Base {
public:
    ~CMOSTDeviceData4Base();

    int m_0;
};

class CMOSTDeviceData4 : public CMOSTDeviceData4Base {
public:
    ~CMOSTDeviceData4();
};

class CMostFunctionMap {
public:
    CMostFunctionMap();
    void init(int value7) __asm__("FUN_0808f330");
};

class CMostFunctionMapBaseBase {
public:
    ~CMostFunctionMapBaseBase();

    int m_0;
};

class CMostFunctionMapBase : public CMostFunctionMapBaseBase {
public:
    ~CMostFunctionMapBase();
};

CMOSTDeviceData4::~CMOSTDeviceData4()
{
}

CMostFunctionMapBase::~CMostFunctionMapBase()
{
}

CMOSTDeviceData::~CMOSTDeviceData()
{
}

CMOSTDeviceData2::~CMOSTDeviceData2()
{
}

CMOSTDeviceData3::~CMOSTDeviceData3()
{
}

CMostFunctionMap::CMostFunctionMap()
{
    init(0);
}
