/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CSwdlFileName=0x095cf2bc _ZN17CSwdlFileNameDataD1Ev=0x086ec56c _ZN13CSwdlFileNameD1Ev=0x086ec5b4 _ZN13CSwdlFileNameD0Ev=0x086ec584 _ZdlPv=0x0807e414 */

#pragma interface

class CSwdlFileNameData {
public:
    ~CSwdlFileNameData();

    int m_0;
};

class CSwdlFileName {
public:
    virtual ~CSwdlFileName();

private:
    CSwdlFileNameData m_4;
};

CSwdlFileName::~CSwdlFileName()
{
}
