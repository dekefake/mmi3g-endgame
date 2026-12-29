/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CDiagnosticsSlave=0x09981c00 _ZN17CDiagnosticsSlaveC2Ev=0x0904162c _ZTV21CDeviceListClientBase=0x09981c00 _ZN21CDeviceListClientBaseD2Ev=0x09041644 */

#pragma interface

class CDeviceListClientBase {
public:
    virtual ~CDeviceListClientBase();
};

class CDiagnosticsSlave {
public:
    CDiagnosticsSlave();
    virtual ~CDiagnosticsSlave();
};

CDiagnosticsSlave::CDiagnosticsSlave()
{
}

CDeviceListClientBase::~CDeviceListClientBase()
{
}
