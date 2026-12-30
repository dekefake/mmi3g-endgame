/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBBinaryBuffer;
class CHBBinaryBuilder;
class CHBBinaryBuilderMember;
class CHBBlob;
class CHBVariantTablePtr;
class CHBVariantTablePtrMember;
class CHBVariantTablePtrResult;
class CHBVariantTablePtrResult2;

class CHBBinaryBuilderMember {
public:
    CHBBinaryBuffer *doAppend() __asm__("FUN_0832c352");
};

class CHBBinaryBuilder {
public:
    int append(const void *data, unsigned size) __asm__("FUN_0832c4a0");
    int create() __asm__("FUN_0832c45c");

    int m_0[2];
    CHBBinaryBuilderMember m_8;
};

class CHBBinaryBuffer {
public:
    unsigned size() const __asm__("FUN_0832c0d6");
    int append(const void *data, unsigned size) __asm__("FUN_0832c320");
};

class CHBBlob {
public:
    unsigned size() __asm__("FUN_0832c550");
    CHBBinaryBuffer *doSize() __asm__("FUN_083221ee");
};

class CHBVariantTablePtrMember {
public:
    CHBVariantTablePtrResult2 *doCreate() __asm__("FUN_083321a4");
};

class CHBVariantTablePtr {
public:
    int create(int value, int value2) __asm__("FUN_08332668");
    int create() __asm__("FUN_083323f8");

    int m_0[3];
    CHBVariantTablePtrMember m_12;
};

class CHBVariantTablePtrResult {
public:
};

class CHBVariantTablePtrResult2 {
public:
    int doCreate(int, int) __asm__("FUN_083285d0");
};

CHBBinaryBuffer *binaryBuffer(const CHBBlob &) __asm__("FUN_08328d28");

int CHBBinaryBuilder::append(const void *data, unsigned size)
{
    if (!create())
        return 0;
    return m_8.doAppend()->append(data, size);
}

unsigned CHBBlob::size()
{
    if (!binaryBuffer(*this))
        return 0;
    return doSize()->size();
}

int CHBVariantTablePtr::create(int value, int value2)
{
    if (!create())
        return 0;
    return m_12.doCreate()->doCreate(value, value2);
}
