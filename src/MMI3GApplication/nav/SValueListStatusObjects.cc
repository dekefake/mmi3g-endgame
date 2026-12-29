/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN16SValueListStatusC1Ev=0x081d7c70 */

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class SValueListStatus {
public:
    SValueListStatus();

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CNavStringList m_16;
};

SValueListStatus::SValueListStatus()
    : m_0(0), m_4(0), m_8(0), m_12(0)
{
}
