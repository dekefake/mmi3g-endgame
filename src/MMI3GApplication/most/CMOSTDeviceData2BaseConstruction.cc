/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CMOSTDeviceDataBaseBaseD2Ev=0x0808eb74 _ZN19CMOSTDeviceDataBaseD2Ev=0x0808f150 _ZN24CMOSTDeviceData2BaseBaseD2Ev=0x0808eb1c _ZN20CMOSTDeviceData2BaseD2Ev=0x0808f180 _ZN24CMOSTDeviceData3BaseBaseD2Ev=0x0808eac4 _ZN20CMOSTDeviceData3BaseD2Ev=0x0808f1b0 */

class CMOSTDeviceData2BaseBase {
public:
    ~CMOSTDeviceData2BaseBase();

    int m_0;
};

class CMOSTDeviceData2Base : public CMOSTDeviceData2BaseBase {
public:
    ~CMOSTDeviceData2Base();
};

class CMOSTDeviceData3BaseBase {
public:
    ~CMOSTDeviceData3BaseBase();

    int m_0;
};

class CMOSTDeviceData3Base : public CMOSTDeviceData3BaseBase {
public:
    ~CMOSTDeviceData3Base();
};

class CMOSTDeviceDataBaseBase {
public:
    ~CMOSTDeviceDataBaseBase();

    int m_0;
};

class CMOSTDeviceDataBase : public CMOSTDeviceDataBaseBase {
public:
    ~CMOSTDeviceDataBase();
};

CMOSTDeviceDataBase::~CMOSTDeviceDataBase()
{
}

CMOSTDeviceData2Base::~CMOSTDeviceData2Base()
{
}

CMOSTDeviceData3Base::~CMOSTDeviceData3Base()
{
}
