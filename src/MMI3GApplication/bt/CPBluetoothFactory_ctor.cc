/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZTV18CPBluetoothFactory=0x0958b91c _ZN18CPBluetoothFactoryC1Ev=0x085d11b8 _ZN22CPBluetoothFactoryBaseC2EPv=0x08f855c4 _ZN25CPBluetoothFactoryBase404C2Ev=0x085d1554 _ZN18CPBluetoothLibraryC1EP25CPBluetoothFactoryBase340P25CPBluetoothFactoryBase404=0x085d1238 */
#pragma interface

void *operator new(unsigned size) throw();

class CPBluetoothFactoryBase0 {
public:
    virtual ~CPBluetoothFactoryBase0();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();

private:
    char m_4[16];
};

class CPBluetoothFactoryBase20 {
public:
    virtual ~CPBluetoothFactoryBase20();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();

private:
    char m_4[316];
};

class CPBluetoothFactoryBase340 {
public:
    virtual ~CPBluetoothFactoryBase340();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();

private:
    char m_4[60];
};

class CPBluetoothFactoryBase : public CPBluetoothFactoryBase0,
                               public CPBluetoothFactoryBase20,
                               public CPBluetoothFactoryBase340 {
public:
    CPBluetoothFactoryBase(void *library);
    ~CPBluetoothFactoryBase() {}
};

class CPBluetoothFactoryBase404 {
public:
    CPBluetoothFactoryBase404();
    virtual ~CPBluetoothFactoryBase404();
};

class CPBluetoothLibrary {
public:
    CPBluetoothLibrary(CPBluetoothFactoryBase340 *base340, CPBluetoothFactoryBase404 *base404);

private:
    char m_0[24];
};

class CPBluetoothFactory : public CPBluetoothFactoryBase, public CPBluetoothFactoryBase404 {
public:
    CPBluetoothFactory();
    void load() __asm__("FUN_085d1138");

private:
    CPBluetoothLibrary m_408;
    int m_432;
};

CPBluetoothFactory::CPBluetoothFactory()
    : CPBluetoothFactoryBase(&m_408), m_408(this, this)
{
    m_432 = 0;
    load();
}

CPBluetoothFactory *createCPBluetoothFactory() __asm__("FUN_0804f3e4");
CPBluetoothFactory *createCPBluetoothFactory()
{
    return new CPBluetoothFactory;
}
