/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CDiagFblockD2Ev=0x08fd3954 */
class CDiagFblock;
class CDiagFblockInfo;
class CDiagFblockItem;

class CDiagFblock {
public:
    ~CDiagFblock();

    CDiagFblockInfo *m_0;
    CDiagFblockInfo *m_4;
    CDiagFblockItem *m_8;
};

class CDiagFblockInfo {
public:
};

class CDiagFblockItem {
public:
    virtual ~CDiagFblockItem();
};

extern CDiagFblockInfo s_diagFblockValue __asm__("d_0996f0f8");
extern CDiagFblockInfo s_diagFblockValue2 __asm__("d_0996f120");

CDiagFblock::~CDiagFblock()
{
    m_0 = &s_diagFblockValue;
    m_4 = &s_diagFblockValue2;
    delete m_8;
    m_8 = 0;
}
