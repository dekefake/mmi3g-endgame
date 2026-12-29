/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CPBluetoothRequest=0x0958bd1c _ZN21CBluetoothRequestBaseC2Ev=0x08f82a3c _ZN21CBluetoothRequestDataC1Ev=0x085d1954 _ZN18CPBluetoothRequestC1EPv=0x085d1704 */

#pragma interface

class CBluetoothRequestBase {
public:
    CBluetoothRequestBase();
    virtual ~CBluetoothRequestBase();

    int m_4;
};

class CBluetoothRequestData {
public:
    CBluetoothRequestData();

    int m_0;
};

class CPBluetoothRequest : public CBluetoothRequestBase {
public:
    CPBluetoothRequest(void *value);
    virtual ~CPBluetoothRequest();

private:
    CBluetoothRequestData m_8;
};

CPBluetoothRequest::CPBluetoothRequest(void *value)
{
}
