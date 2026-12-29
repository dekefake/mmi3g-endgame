/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CSwdlTextCrc=0x095c6f3c _ZN12CSwdlTextCrcD1Ev=0x086c4c74 _ZTV16IASWDLDeviceInfo=0x095c6f4c _ZN16IASWDLDeviceInfoD2Ev=0x086c4e54 */

#pragma interface

class CSwdlTextCrc {
public:
    virtual ~CSwdlTextCrc();
};

class IASWDLDeviceInfo {
public:
    virtual ~IASWDLDeviceInfo();
};

CSwdlTextCrc::~CSwdlTextCrc()
{
}

IASWDLDeviceInfo::~IASWDLDeviceInfo()
{
}
