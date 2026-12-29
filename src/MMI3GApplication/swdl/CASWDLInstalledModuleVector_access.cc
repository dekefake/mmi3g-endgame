/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CASWDLInstalledModule;

class CASWDLInstalledModuleVectorMember4 {
public:
    CASWDLInstalledModule &operator[](int i) __asm__("FUN_0864b330");
};

class CASWDLInstalledModuleVector {
public:
    CASWDLInstalledModule &operator[](int i) __asm__("FUN_0864b368");

private:
    int m_pad0;
    CASWDLInstalledModuleVectorMember4 m_4;
};

CASWDLInstalledModule &CASWDLInstalledModuleVector::operator[](int i)
{
    return m_4.operator[](i);
}
