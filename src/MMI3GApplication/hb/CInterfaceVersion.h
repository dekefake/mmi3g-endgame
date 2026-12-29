#ifndef CINTERFACEVERSION_H
#define CINTERFACEVERSION_H

class CInterfaceVersion {
public:
    CInterfaceVersion(unsigned short major, unsigned short minor, unsigned short patch);
    CInterfaceVersion(unsigned short major, unsigned short minor);
    CInterfaceVersion(const CInterfaceVersion &other);
    ~CInterfaceVersion();
    CInterfaceVersion &operator=(const CInterfaceVersion &other) __asm__("FUN_0806d09c");

    int isCompatible(const CInterfaceVersion &other) const __asm__("FUN_0807a182");
    unsigned short major() const { return m_major; }
    unsigned short minor() const { return m_minor; }
    unsigned short patch() const { return m_patch; }

private:
    unsigned short m_major;
    unsigned short m_minor;
    unsigned short m_patch;
};

#endif
