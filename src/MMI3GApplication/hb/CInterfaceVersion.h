#ifndef CINTERFACEVERSION_H
#define CINTERFACEVERSION_H

class CInterfaceVersion {
public:
    CInterfaceVersion(unsigned short major, unsigned short minor, unsigned short patch);
    CInterfaceVersion(unsigned short major, unsigned short minor);
    CInterfaceVersion(const CInterfaceVersion &other);
    ~CInterfaceVersion();

private:
    unsigned short m_major;
    unsigned short m_minor;
    unsigned short m_patch;
};

#endif
