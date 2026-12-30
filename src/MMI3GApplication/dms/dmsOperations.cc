/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStringList;
class CHBVariantNode;
class CHBVariantRow;
class CHBVariantTable;
class CStringList;
struct DmsObject2;
struct DmsObject3;

class CHBStringList {
public:
    int operator[](int) __asm__("FUN_080643b4");
};

class CHBVariantNode {
public:
    int assign(int *) __asm__("FUN_0831ceec");

    int m_pad0;
    int m_4;
};

class CHBVariantRow {
public:
    void release() __asm__("FUN_0831cea0");
    int retain() __asm__("FUN_0831cec8");
};

class CHBVariantTable {
public:
    int retain() __asm__("FUN_083272b4");
    void release() __asm__("FUN_08327364");
};

class CStringList : public CHBStringList {
public:
    int last() __asm__("FUN_080e4a84");

    int m_0;
};

struct DmsObject2 {
    int m_pad0[178];
    int m_712;
};

struct DmsObject3 {
    int m_pad0;
    int m_4;
};

int sqlApplyState(void *, int) __asm__("FUN_08306b4c");

int dmsObjectUpdate(DmsObject2 *object) __asm__("FUN_083085cc");
int dmsSetGroupHandle(DmsObject3 *self, int *data) __asm__("FUN_0832738c");

int CStringList::last()
{
    return (*(CHBStringList *)this)[m_0 - 1];
}

int dmsObjectUpdate(DmsObject2 *object)
{
    object->m_712 = 4714;
    return sqlApplyState(object, 0);
}

int CHBVariantNode::assign(int *data)
{
    CHBVariantRow *item;

    item = (CHBVariantRow *)&m_4;
    item->release();
    m_4 = *data;
    return item->retain();
}

int dmsSetGroupHandle(DmsObject3 *self, int *data)
{
    CHBVariantTable *item;

    item = (CHBVariantTable *)&self->m_4;
    item->release();
    self->m_4 = *data;
    return item->retain();
}
