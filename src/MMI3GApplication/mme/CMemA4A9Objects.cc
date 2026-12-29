/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV8CMemA4A9=0x0960c478 _ZN12CMemA4A9DataD1Ev=0x087b444c _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZN8CMemA4A9D1Ev=0x087b4964 _ZN8CMemA4A9D0Ev=0x087b4b30 _ZdlPv=0x0807e414 */

#pragma interface

class CHBDmsSqlClientListener {
public:
    virtual ~CHBDmsSqlClientListener();

    int m_4;
};

class CMemA4A9Data {
public:
    ~CMemA4A9Data();

    int m_0;
};

class CMemA4A9 : public CHBDmsSqlClientListener {
public:
    virtual ~CMemA4A9();
    void reset() __asm__("FUN_087b4814");

private:
    CMemA4A9Data m_8;
};

CMemA4A9::~CMemA4A9()
{
    reset();
}
