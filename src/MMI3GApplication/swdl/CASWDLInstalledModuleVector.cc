/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CASWDLInstalledModule;

class CASWDLInstalledModuleVectorMember4 {
public:
    const CASWDLInstalledModule &operator[](int i) const __asm__("FUN_0863d7d4");
    void clear() __asm__("FUN_0864b4d0");
    void append(const CASWDLInstalledModule &module) __asm__("FUN_0864b690");
};

class CASWDLInstalledModuleVector {
public:
    const CASWDLInstalledModule &operator[](int i) const __asm__("FUN_0863d80c");
    void clear() __asm__("FUN_0864b50c");
    void append(const CASWDLInstalledModule &module) __asm__("FUN_0864b6ac");

private:
    int m_pad0;
    CASWDLInstalledModuleVectorMember4 m_4;
};

const CASWDLInstalledModule &CASWDLInstalledModuleVector::operator[](int i) const
{
    return m_4.operator[](i);
}

void CASWDLInstalledModuleVector::clear()
{
    m_4.clear();
}

void CASWDLInstalledModuleVector::append(const CASWDLInstalledModule &module)
{
    m_4.append(module);
}
