/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CPBluetoothRequest=0x0958bd1c _ZN21CBluetoothRequestDataD1Ev=0x085d19bc _ZN18CGBTStartupHandlerD2Ev=0x08f82a54 _ZN18CPBluetoothRequestD1Ev=0x085d1734 _ZN18CPBluetoothRequestD0Ev=0x085d1764 _ZdlPv=0x0807e414 */

#pragma interface

class CBluetoothRequestData {
public:
    ~CBluetoothRequestData();

    int m_0;
};

class CGBTStartupHandler {
public:
    virtual ~CGBTStartupHandler();

    int m_4;
};

class CPBluetoothRequest : public CGBTStartupHandler {
public:
    virtual ~CPBluetoothRequest();

private:
    CBluetoothRequestData m_8;
};

CPBluetoothRequest::~CPBluetoothRequest()
{
}
