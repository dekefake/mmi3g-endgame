/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBVariantArrayData;
class CHBVariantRowArray;

class CHBVariantList {
public:
    void doConstruct(CHBVariantArrayData *allocator) __asm__("FUN_083286cc");
    void doDestroy() __asm__("FUN_08328764");

    int m_0;
};

class CHBVariantArrayRef : public CHBVariantList {
public:
    CHBVariantArrayRef &operator=(CHBVariantArrayData *data) __asm__("FUN_083323c8");
};

class CHBVariantTable {
public:
    void doConstruct(CHBVariantRowArray *allocator) __asm__("FUN_0832727c");
    void doDestroy() __asm__("FUN_08327328");

    int m_0;
};

class CHBVariantRowArrayRef : public CHBVariantTable {
public:
    CHBVariantRowArrayRef &operator=(CHBVariantRowArray *data) __asm__("FUN_08332944");
};

CHBVariantArrayRef &CHBVariantArrayRef::operator=(CHBVariantArrayData *data)
{
    doDestroy();
    doConstruct(data);
    return *this;
}

CHBVariantRowArrayRef &CHBVariantRowArrayRef::operator=(CHBVariantRowArray *data)
{
    doDestroy();
    doConstruct(data);
    return *this;
}
