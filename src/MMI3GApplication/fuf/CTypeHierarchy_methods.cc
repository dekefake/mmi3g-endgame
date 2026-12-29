/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CTypeHierarchyC1Ev=0x08e75d80 */
class SData;
class CFufNosibForwarder_5;

class CTypeHierarchy {
public:
    CTypeHierarchy();
    int init(int) __asm__("FUN_08e75cac");

    char m_unused0[28];
    int m_28;
    int m_32;
};

class CTypeRow {
public:
    SData *getBits() __asm__("FUN_08e7638e");
    bool isEqual(const CTypeRow &) __asm__("FUN_08e763a0");
};

class SData {
public:
    int m_0;
};

class SData2 {
public:
    CFufNosibForwarder_5 *m_0;
};

class CFufNosibForwarder_5 {
public:
    int forward(SData2 *, int, int) __asm__("FUN_08e7629c");
};

class SFufData_8 {
public:
    int noop() __asm__("FUN_08e71830");
};

int getBits2(int value, CTypeRow *typeRow) __asm__("FUN_08e76254");
bool isEqual2(int value, CTypeRow *typeRow, CTypeRow *typeRow2) __asm__("FUN_08e76280");
int forward2(int value3, SData2 *object, int value, int value2) __asm__("FUN_08e762b4");
int noop2(int value, SFufData_8 *object) __asm__("FUN_08e762cc");

CTypeHierarchy::CTypeHierarchy()
    : m_28(0), m_32(0)
{
    init(0);
}

int getBits2(int value, CTypeRow *typeRow)
{
    SData *data = typeRow->getBits();
    return data->m_0;
}

bool isEqual2(int value, CTypeRow *typeRow, CTypeRow *typeRow2)
{
    return typeRow->isEqual(*typeRow2);
}

int forward2(int value3, SData2 *object, int value, int value2)
{
    return object->m_0->forward(object, value, value2);
}

int noop2(int value, SFufData_8 *object)
{
    return object->noop();
}
