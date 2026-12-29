/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBVariantTablePtr;
class CHBVariantMapBuilder;
class CDmsBindings;
class CDmsTransactionStepDmsSqlClientTransaction;
class CHBVariantRowArray;

class CHBVariantTablePtr {
public:
    CHBVariantRowArray *apply() __asm__("FUN_08332658");

    int m_0;
};

class CHBVariantMapBuilder {
public:
    int create() __asm__("FUN_08332974");

    int m_pad0[3];
    CHBVariantTablePtr m_12;
};

class CDmsBindings : public CHBVariantMapBuilder {
public:
    int addRow(int) __asm__("FUN_08f62e54");
};

class CDmsTransactionStepDmsSqlClientTransaction {
public:
    int get() __asm__("FUN_08f616b4");

    int m_pad0[5];
    char m_20[4];
};

class CHBVariantRowArray {
public:
    int reserve(int) __asm__("FUN_08329ee0");
};

int atomic_add_value(void *, int) __asm__("FUN_0804992c");
int dmsGroupListAdd(void *, int) __asm__("FUN_0832a160");

int browserObjectNew(CHBVariantMapBuilder *object, int value) __asm__("FUN_08f62dcc");

int CDmsTransactionStepDmsSqlClientTransaction::get()
{
    return atomic_add_value(m_20, 1);
}

int browserObjectNew(CHBVariantMapBuilder *object, int value)
{
    if (object->create())
        return object->m_12.apply()->reserve(value);
    return 0;
}

int CDmsBindings::addRow(int row)
{
    if (create())
        return dmsGroupListAdd(((CHBVariantTablePtr *)&m_12)->apply(), row);
    return 0;
}
