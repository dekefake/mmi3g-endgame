/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CSWVersionC1Ejjj=0x08640ef0 _ZTV17CSwdlModuleVector=0x095b09d4 _ZN21CSwdlModuleVectorDataC1Ev=0x08644d3c _ZN17CSwdlModuleVectorC1Eii=0x08644dac */

#pragma interface

class CSWVersion {
public:
    CSWVersion(unsigned int value1, unsigned int value2, unsigned int value3);

    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
};

class CSwdlModuleVectorData {
public:
    CSwdlModuleVectorData();

    int m_0;
};

class CSwdlModuleVector {
public:
    CSwdlModuleVector(int value1, int value2);
    virtual ~CSwdlModuleVector();

    CSwdlModuleVectorData m_4;
};

CSWVersion::CSWVersion(unsigned int value1, unsigned int value2, unsigned int value3)
{
    m_0 = value1;
    m_4 = value2;
    m_8 = value3;
}

CSwdlModuleVector::CSwdlModuleVector(int value1, int value2)
{
}
