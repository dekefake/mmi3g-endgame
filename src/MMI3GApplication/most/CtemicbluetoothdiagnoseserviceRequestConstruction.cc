/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN37CtemicbluetoothdiagnoseserviceRequestD1Ev=0x089cbcc4 */

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CtemicbluetoothdiagnoseserviceRequest {
public:
    ~CtemicbluetoothdiagnoseserviceRequest();

private:
    int m_0;
    CHBSqlStringList m_4;
};

CtemicbluetoothdiagnoseserviceRequest::~CtemicbluetoothdiagnoseserviceRequest()
{
}
