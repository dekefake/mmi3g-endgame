/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CArcTableC1EP5SData=0x08e6e1ec _ZN9CArcTableD0Ev=0x08e6e3e8 _ZN9CMmeBaseCC2Ei=0x08c7bf4c _ZN9CMmeBaseCD2Ev=0x08c7c0c8 _ZTV9CArcTable=0x0986e458 _ZdlPv=0x0807e414 */
#pragma interface

class SData;
class CCurNodeRef;

class CMmeBaseC {
public:
    CMmeBaseC(int);
    virtual ~CMmeBaseC();

    char m_unused4[40];
};

class CArcTable : public CMmeBaseC {
public:
    CArcTable(SData *data);
    virtual ~CArcTable();
    void release() __asm__("FUN_08c7c054");
    int findNode(int) __asm__("FUN_08c7c230");
    int seek(const CCurNodeRef &key) __asm__("FUN_08e6e440");
    int update(int) __asm__("FUN_08c7c36c");
    int query(const CCurNodeRef &key) __asm__("FUN_08e6e498");

    int m_44;
};

class SData {
public:
    int m_0;
};

int hashKey2(const CCurNodeRef *) __asm__("FUN_08e6e430");

CArcTable::CArcTable(SData *data)
    : CMmeBaseC(1), m_44(data->m_0)
{
}

CArcTable::~CArcTable()
{
    release();
}

int CArcTable::seek(const CCurNodeRef &key)
{
    return findNode(hashKey2(&key));
}

int CArcTable::query(const CCurNodeRef &key)
{
    return update(hashKey2(&key));
}
