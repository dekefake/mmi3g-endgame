/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CVariantListBase {
public:
    virtual ~CVariantListBase();
};

class CHBBinaryBufferObject {
public:
    virtual ~CHBBinaryBufferObject();
};


class CVariantListBaseObject {
};

class CHBBinaryBuffer {
};

void deleteVariantListBase(CVariantListBase *object) __asm__("FUN_08327f88");
void deleteBinaryBufferObject(CHBBinaryBufferObject *object) __asm__("FUN_0832c0bc");
void deleteVariantListBase(CVariantListBase *object)
{
    delete object;
}

void deleteBinaryBufferObject(CHBBinaryBufferObject *object)
{
    delete object;
}
