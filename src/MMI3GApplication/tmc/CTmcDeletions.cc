/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcStorageIdItem1 {
public:
    virtual ~CTmcStorageIdItem1();
};

class CTmcStorageIdItem2 {
public:
    virtual ~CTmcStorageIdItem2();
};

class CTmcStorageIdItem3 {
public:
    virtual ~CTmcStorageIdItem3();
};

class CTmcStorageIdItem4 {
public:
    virtual ~CTmcStorageIdItem4();
};


class CTmcStorageIdObject {
};

void deleteTmcStorageIdItem1(CTmcStorageIdItem1 *object) __asm__("FUN_0804ede0");
void deleteTmcStorageIdItem2(CTmcStorageIdItem2 *object) __asm__("FUN_0804ee58");
void deleteTmcStorageIdItem3(CTmcStorageIdItem3 *object) __asm__("FUN_0804ef9c");
void deleteTmcStorageIdItem4(CTmcStorageIdItem4 *object) __asm__("FUN_0804f064");
void deleteTmcStorageIdItem1(CTmcStorageIdItem1 *object)
{
    delete object;
}

void deleteTmcStorageIdItem2(CTmcStorageIdItem2 *object)
{
    delete object;
}

void deleteTmcStorageIdItem3(CTmcStorageIdItem3 *object)
{
    delete object;
}

void deleteTmcStorageIdItem4(CTmcStorageIdItem4 *object)
{
    delete object;
}
