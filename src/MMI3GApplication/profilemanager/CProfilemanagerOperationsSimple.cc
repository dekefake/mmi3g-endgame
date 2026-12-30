/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBVariantTableBuilder;
class CHBVariantTableBuilderMember;
class CHBVariantTableBuilderResult;
class CHBVariantTableBuilderResult2;

class CHBVariantTableBuilderMember {
public:
    CHBVariantTableBuilderResult2 *doAdd() __asm__("FUN_08f5aef0");

    int m_0;
};

class CHBVariantTableBuilder {
public:
    int add(int value, int value2) __asm__("FUN_08f5b088");
    bool create() __asm__("FUN_08f5b044");

    int m_0[3];
    CHBVariantTableBuilderMember m_12;
};

class CHBVariantTableBuilderResult {
public:
};

class CHBVariantTableBuilderResult2 {
public:
    int doAdd(int, int) __asm__("FUN_08333f54");
};

int CHBVariantTableBuilder::add(int value, int value2)
{
    if (!create())
        return 0;
    return m_12.doAdd()->doAdd(value, value2);
}
