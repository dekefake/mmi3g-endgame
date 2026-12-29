/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CInterfaceVersionData {
public:
    CInterfaceVersionData &operator=(const CInterfaceVersionData &other)
    {
        m_value = other.m_value;
        m_value2 = other.m_value2;
        m_value3 = other.m_value3;
        return *this;
    }

    short m_value;
    short m_value2;
    short m_value3;
};

class CInterfaceVersion {
public:
    CInterfaceVersion &operator=(const CInterfaceVersion &interfaceVersion) __asm__("FUN_0806d09c");

    CInterfaceVersionData m_interfaceVersionData;
};

CInterfaceVersion &CInterfaceVersion::operator=(const CInterfaceVersion &interfaceVersion)
{
    if (this != &interfaceVersion)
        m_interfaceVersionData = interfaceVersion.m_interfaceVersionData;
    return *this;
}
