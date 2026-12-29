/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
/* asmtree-syms: _ZN14SHydraListBox1C1ERKS_=0x08c87e9c _ZN14SHydraListBox1D1Ev=0x080af978 _ZN14SHydraListBox2C1ERKS_=0x08c87f98 _ZN14SHydraListBox2D1Ev=0x08c87d0c _ZN14SHydraListBox3C1ERKS_=0x08c880b4 _ZN14SHydraListBox3D1Ev=0x08c87cec _ZN14SHydraListBox4C1ERKS_=0x08c88b20 _ZN14SHydraListBox4D1Ev=0x08c88144 _ZN14SHydraListBox5C1ERKS_=0x08c89c74 _ZN14SHydraListBox5D1Ev=0x08c89970 */
#include "../object/CHBKeyedListOps.h"

struct SHydraListBox1 {
    SHydraListBox1(const SHydraListBox1 &other);
    ~SHydraListBox1();
    void swap(SHydraListBox1 &other) __asm__("FUN_08c87dc0");
    SHydraListBox1 &operator=(const SHydraListBox1 &other) __asm__("FUN_08c87ef0");
    char m_data[20];
};
SHydraListBox1 &SHydraListBox1::operator=(const SHydraListBox1 &other)
{
    return hbCopyAndSwapAssign(*this, other);
}

struct SHydraListBox2 {
    SHydraListBox2(const SHydraListBox2 &other);
    ~SHydraListBox2();
    void swap(SHydraListBox2 &other) __asm__("FUN_08c87e08");
    SHydraListBox2 &operator=(const SHydraListBox2 &other) __asm__("FUN_08c8800c");
    char m_data[48];
};
SHydraListBox2 &SHydraListBox2::operator=(const SHydraListBox2 &other)
{
    return hbCopyAndSwapAssign(*this, other);
}

struct SHydraListBox3 {
    SHydraListBox3(const SHydraListBox3 &other);
    ~SHydraListBox3();
    void swap(SHydraListBox3 &other) __asm__("FUN_08c87de4");
    SHydraListBox3 &operator=(const SHydraListBox3 &other) __asm__("FUN_08c8810c");
    char m_data[32];
};
SHydraListBox3 &SHydraListBox3::operator=(const SHydraListBox3 &other)
{
    return hbCopyAndSwapAssign(*this, other);
}

struct SHydraListBox4 {
    SHydraListBox4(const SHydraListBox4 &other);
    ~SHydraListBox4();
    void swap(SHydraListBox4 &other) __asm__("FUN_08c87d9c");
    SHydraListBox4 &operator=(const SHydraListBox4 &other) __asm__("FUN_08c88bb0");
    char m_data[28];
};
SHydraListBox4 &SHydraListBox4::operator=(const SHydraListBox4 &other)
{
    return hbCopyAndSwapAssign(*this, other);
}

struct SHydraListBox5 {
    SHydraListBox5(const SHydraListBox5 &other);
    ~SHydraListBox5();
    void swap(SHydraListBox5 &other) __asm__("FUN_08c89d60");
    SHydraListBox5 &operator=(const SHydraListBox5 &other) __asm__("FUN_08c89d84");
    char m_data[20];
};
SHydraListBox5 &SHydraListBox5::operator=(const SHydraListBox5 &other)
{
    return hbCopyAndSwapAssign(*this, other);
}
