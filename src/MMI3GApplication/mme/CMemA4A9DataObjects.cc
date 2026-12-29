/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CMemA4A9DataBaseD2Ev=0x087b4434 _ZN12CMemA4A9DataD1Ev=0x087b444c */

class CMemA4A9DataBase {
public:
    ~CMemA4A9DataBase();

    int m_0;
};

class CMemA4A9Data : public CMemA4A9DataBase {
public:
    ~CMemA4A9Data();
};

CMemA4A9Data::~CMemA4A9Data()
{
}
