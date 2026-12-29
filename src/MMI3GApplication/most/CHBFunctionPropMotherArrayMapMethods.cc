/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBSelectedParameter;

class CHBFunctionPropMotherArrayMap {
public:
    int indexOf(unsigned short tag) __asm__("FUN_080a19b0");
    int positionOf(unsigned short tag) __asm__("FUN_080a1cc4");
};

class CHBSelectedParameters {
public:
    CHBSelectedParameter &doAt(int index) __asm__("FUN_0809978c");
    CHBSelectedParameter &at(int index) __asm__("FUN_080a2530");
};

int CHBFunctionPropMotherArrayMap::positionOf(unsigned short tag)
{
    return indexOf(tag);
}

CHBSelectedParameter &CHBSelectedParameters::at(int index)
{
    return doAt(index);
}
