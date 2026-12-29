/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHbDtorObj_7D0Ev=0x0935fde8 _ZN17CMapviewerDtorObjD2Ev=0x093c776c _ZN19CGSurfaceTexManagerD1Ev=0x093604b4 _ZTV12CHbDtorObj_7=0x09a172dc _ZdlPv=0x0807e414 */
#pragma interface

class CMapviewerDtorObj {
public:
    virtual ~CMapviewerDtorObj();
};

class CGSurfaceTexManager {
public:
    ~CGSurfaceTexManager();

    char m_data[4];
};

class CHbDtorObj_7 : public CMapviewerDtorObj {
public:
    virtual ~CHbDtorObj_7();

    CGSurfaceTexManager m_4;
};

CHbDtorObj_7::~CHbDtorObj_7()
{
}
