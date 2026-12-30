/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CBthsBase;
class CBthsBaseInfo;
class CBthsBaseItem;

class CBthsBase {
public:
    bool vf7c(int value) __asm__("FUN_08fbbeea");
    bool vf80(int value2, int value) __asm__("FUN_08fbbf16");
    bool vfc0(int value) __asm__("FUN_08fbc018");
    bool vfc4(int value) __asm__("FUN_08fbc042");
    bool vfc8(int value) __asm__("FUN_08fbc06c");
    bool vfcc(int value) __asm__("FUN_08fbc096");
    bool vf16c() __asm__("FUN_08fbc392");
    bool vf170() __asm__("FUN_08fbc3bc");
    bool vf178(int value2, int value) __asm__("FUN_08fbc3ec");
    bool vf17c() __asm__("FUN_08fbc418");
    bool vf184(int value) __asm__("FUN_08fbc46a");
    bool vf18c() __asm__("FUN_08fbc4be");
    bool vff8(int value2, int value) __asm__("FUN_08fbc618");
    bool vffc(int value2, int value) __asm__("FUN_08fbc6a4");
    bool vf100(int value2, int value) __asm__("FUN_08fbc6d2");
    bool vf108() __asm__("FUN_08fbc700");
    bool vf104(int value2, int value) __asm__("FUN_08fbc852");
    bool vf13c() __asm__("FUN_08fbcac4");
    bool vf140() __asm__("FUN_08fbcaec");
    bool vf14c() __asm__("FUN_08fbcb68");
    bool vf84(int value) __asm__("FUN_08fbcb90");

    int m_0[6];
    int m_24;
    int m_28;
    CBthsBaseItem *m_32;
};

class CBthsBaseItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual int vfbc(int, int);
    virtual int vfc0(int, int);
    virtual int vfc4(int, int);
    virtual int vfc8(int, int);
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();
    virtual void vfec();
    virtual void vff0();
    virtual void vff4();
    virtual void vff8();
    virtual void vffc();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual int vf10c(int, int, int);
    virtual void vf110();
    virtual void vf114();
    virtual int vf118(int, int, int);
    virtual void vf11c();
    virtual void vf120();
    virtual void vf124();
    virtual void vf128();
    virtual void vf12c();
    virtual void vf130();
    virtual void vf134();
    virtual void vf138();
    virtual void vf13c();
    virtual void vf140();
    virtual int vf144(int, int, int);
    virtual int vf148(int, int, int);
    virtual int vf14c(int, int);
    virtual int vf150(int, int, int);
    virtual void vf154();
    virtual void vf158();
    virtual void vf15c();
    virtual void vf160();
    virtual void vf164();
    virtual void vf168();
    virtual void vf16c();
    virtual void vf170();
    virtual void vf174();
    virtual void vf178();
    virtual void vf17c();
    virtual void vf180();
    virtual void vf184();
    virtual void vf188();
    virtual void vf18c();
    virtual void vf190();
    virtual void vf194();
    virtual void vf198();
    virtual void vf19c();
    virtual void vf1a0();
    virtual void vf1a4();
    virtual void vf1a8();
    virtual void vf1ac();
    virtual void vf1b0();
    virtual void vf1b4();
    virtual void vf1b8();
    virtual void vf1bc();
    virtual void vf1c0();
    virtual void vf1c4();
    virtual void vf1c8();
    virtual void vf1cc();
    virtual void vf1d0();
    virtual void vf1d4();
    virtual void vf1d8();
    virtual void vf1dc();
    virtual void vf1e0();
    virtual int vf1e4(int);
    virtual void vf1e8();
    virtual void vf1ec();
    virtual void vf1f0();
    virtual void vf1f4();
    virtual int vf1f8(int);
    virtual void vf1fc();
    virtual void vf200();
    virtual void vf204();
    virtual void vf208();
    virtual void vf20c();
    virtual void vf210();
    virtual void vf214();
    virtual void vf218();
    virtual void vf21c();
    virtual void vf220();
    virtual int vf224(int);
    virtual void vf228();
    virtual void vf22c();
    virtual void vf230();
    virtual void vf234();
    virtual void vf238();
    virtual void vf23c();
    virtual int vf240(int);
    virtual void vf244();
    virtual int vf248(CBthsBaseInfo *, int);
    virtual void vf24c();
    virtual int vf250(int, int, int);
    virtual int vf254(int);
    virtual int vf258(int, int);
    virtual void vf25c();
    virtual void vf260();
    virtual void vf264();
    virtual int vf268(int);
    virtual void vf26c();
    virtual void vf270();
    virtual void vf274();
    virtual void vf278();
    virtual void vf27c();
    virtual void vf280();
    virtual void vf284();
    virtual void vf288();
    virtual void vf28c();
    virtual void vf290();
    virtual int vf294(int, int, int);
};

class CBthsBaseInfo {
public:
};

extern CBthsBaseInfo s_bthsBaseValue __asm__("d_09952eec");

bool CBthsBase::vf7c(int value)
{
    if (m_24 && m_32)
        m_32->vf118(8, 2, value);
    return true;
}

bool CBthsBase::vf80(int value2, int value)
{
    if (m_24 && m_32)
        m_32->vf10c(0, 2, value);
    return true;
}

bool CBthsBase::vfc0(int value)
{
    if (m_24 && m_32)
        m_32->vfbc(2, value);
    return true;
}

bool CBthsBase::vfc4(int value)
{
    if (m_24 && m_32)
        m_32->vfc0(2, value);
    return true;
}

bool CBthsBase::vfc8(int value)
{
    if (m_24 && m_32)
        m_32->vfc4(2, value);
    return true;
}

bool CBthsBase::vfcc(int value)
{
    if (m_24 && m_32)
        m_32->vfc8(2, value);
    return true;
}

bool CBthsBase::vf16c()
{
    if (m_24 && m_32)
        m_32->vf240(2);
    return true;
}

bool CBthsBase::vf170()
{
    if (m_24 && m_32)
        m_32->vf248(&s_bthsBaseValue, 2);
    return true;
}

bool CBthsBase::vf178(int value2, int value)
{
    if (m_24 && m_32)
        m_32->vf250(42, 2, value);
    return true;
}

bool CBthsBase::vf17c()
{
    if (m_24 && m_32)
        m_32->vf254(2);
    return true;
}

bool CBthsBase::vf184(int value)
{
    if (m_24 && m_32)
        m_32->vf258(2, value);
    return true;
}

bool CBthsBase::vf18c()
{
    if (m_24 && m_32)
        m_32->vf268(2);
    return true;
}

bool CBthsBase::vff8(int value2, int value)
{
    if (m_24 && m_32)
        m_32->vf150(0, 2, value);
    return true;
}

bool CBthsBase::vffc(int value2, int value)
{
    if (m_24 && m_32)
        m_32->vf144(4711, 2, value);
    return true;
}

bool CBthsBase::vf100(int value2, int value)
{
    if (m_24 && m_32)
        m_32->vf144(4712, 2, value);
    return true;
}

bool CBthsBase::vf108()
{
    if (m_24 && m_32)
        m_32->vf14c(0, 2);
    return true;
}

bool CBthsBase::vf104(int value2, int value)
{
    if (m_24 && m_32)
        m_32->vf148(2345, 2, value);
    return true;
}

bool CBthsBase::vf13c()
{
    if (m_24 && m_32)
        m_32->vf1e4(2);
    return true;
}

bool CBthsBase::vf140()
{
    if (m_24 && m_32)
        m_32->vf1f8(2);
    return true;
}

bool CBthsBase::vf14c()
{
    if (m_24 && m_32)
        m_32->vf224(2);
    return true;
}

bool CBthsBase::vf84(int value)
{
    if (m_24 && m_32)
        m_32->vf294(10, 2, value);
    return true;
}
