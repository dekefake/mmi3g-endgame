/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN21CGNavMapAppAttributePC1Ev=0x08112374 _ZN26CMapPresCtrlHelperResponseC1ER15CHBOutputStream=0x090711ac _ZN26CMapPresCtrlHelperResponseC1Ev=0x09071024 */
class CHBOutputStream;

class CGNavMapAppAttributeP {
public:
    CGNavMapAppAttributeP();
    ~CGNavMapAppAttributeP();

    char m_data0[184];
};

class CBthsIntList {
public:
    CBthsIntList();
    ~CBthsIntList();

    char m_data[4];
};

class CMapPresCtrlHelperResponse {
public:
    CMapPresCtrlHelperResponse(CHBOutputStream &stream);
    CMapPresCtrlHelperResponse();

    CGNavMapAppAttributeP m_0;
    CBthsIntList m_184;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGNavMapAppAttributeP &value) __asm__("FUN_09071118");

CMapPresCtrlHelperResponse::CMapPresCtrlHelperResponse(CHBOutputStream &stream)
{
    stream << m_0;
}

CMapPresCtrlHelperResponse::CMapPresCtrlHelperResponse()
{
}
