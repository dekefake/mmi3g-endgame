/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBBinaryBuffer;
class CHBBinaryBuilder;
class CHBBinaryBuilderMember;
class CHBVariant;
class CHBVariantListBuilder;
class CHBVariantListBuilderMember;
class CHBVariantListBuilderResult;
class CHBVariantListBuilderResult2;

class CHBBinaryBuilderMember {
public:
    CHBBinaryBuffer *doReserve() __asm__("FUN_0832c352");

    int m_0;
};

class CHBBinaryBuilder {
public:
    int reserve(unsigned size) __asm__("FUN_0832c4f4");
    int create() __asm__("FUN_0832c45c");

    int m_0[2];
    CHBBinaryBuilderMember m_8;
};

class CHBBinaryBuffer {
public:
    int reserve(int size) __asm__("FUN_0832c0e8");
};

class CHBVariantListBuilderMember {
public:
    CHBVariantListBuilderResult2 *doAdd() __asm__("FUN_083321a4");

    int m_0;
};

class CHBVariantListBuilder {
public:
    int add(const CHBVariant &value) __asm__("FUN_0833243c");
    int create() __asm__("FUN_083323f8");

    int m_0[3];
    CHBVariantListBuilderMember m_12;
};

class CHBVariantListBuilderResult {
public:
};

class CHBVariantListBuilderResult2 {
public:
    int doAdd(const CHBVariant &) __asm__("FUN_08328690");
};

int CHBBinaryBuilder::reserve(unsigned size)
{
    if (!create())
        return 0;
    return m_8.doReserve()->reserve(size);
}

int CHBVariantListBuilder::add(const CHBVariant &value)
{
    if (!create())
        return 0;
    return m_12.doAdd()->doAdd(value);
}
