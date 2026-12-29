/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDiagFblock;
class CDiagFblockInfo;
class CDiagFblockItem;

class CDiagFblock {
public:
    void store() __asm__("FUN_08fd398c");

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

void CDiagFblock::store()
{
    m_0 = &s_diagFblockValue;
    m_4 = &s_diagFblockValue2;
    delete m_8;
    m_8 = 0;
}
