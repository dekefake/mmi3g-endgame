/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN6SData2D0Ev=0x08e75f84 _ZN8CBDDBaseD2Ev=0x08c7c0c8 _ZTV6SData2=0x0986ef84 _ZdlPv=0x0807e414 */
#pragma interface

class SData3;
class CFeatureRef;
class SData;

class CBDDBase {
public:
    virtual ~CBDDBase();
};

class SData2 : public CBDDBase {
public:
    virtual ~SData2();
    void release() __asm__("FUN_08c7c054");
};

class CFDNode {
public:
    SData3 *getEntry() __asm__("FUN_08e6dde4");
};

class CNodeValues {
public:
    int setValue(const CFeatureRef &) __asm__("FUN_08e6d8f4");

    char m_data[4];
};

class SData3 {
public:
    char m_unused0[108];
    CNodeValues m_108;
};

class ch_map {
public:
    SData *update(int) __asm__("FUN_08c7bbfc");
};

class SData {
public:
    int m_0;
};

class SData4 {
public:
    int m_0;
};

void setNodeType(CFDNode *node, const CFeatureRef &type) __asm__("FUN_08e6dec8");
int rangeEntry(ch_map &table, SData4 *key) __asm__("FUN_08e72cb0");

void setNodeType(CFDNode *node, const CFeatureRef &type)
{
    node->getEntry()->m_108.setValue(type);
}

int rangeEntry(ch_map &table, SData4 *key)
{
    SData *data = table.update(key->m_0);
    return data->m_0;
}

SData2::~SData2()
{
    release();
}
