/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CHBArrayWindowC1EP26CHBFunctionPropMotherArrayt=0x0809846c _ZN15CRecorderReaderC1Ev=0x084e0210 _ZN16CHBParameterListC1Ev=0x0809e100 _ZN19CHBFunctionPropertyC2Ev=0x080a0594 _ZN6CHBJobC2Ev=0x08c78038 _ZTV14CHBArrayWindow=0x093d8274 _ZTV15CRecorderReader=0x09541534 .LC0=0x09541588 .LC1=0x095415b8 */
#include "CHBTrace.h"

#pragma interface

class CHBArrayWindow;
class CHBFunctionPropMotherArray;
class CHBFunctionProperty;
class CHBJob;
class CHBParameterList;
class CRecorderReader;

class CHBFunctionProperty {
public:
    CHBFunctionProperty();
    virtual ~CHBFunctionProperty();
};

class CHBParameterList {
public:
    CHBParameterList();
};

class CHBArrayWindow : public CHBFunctionProperty {
public:
    virtual ~CHBArrayWindow();
    CHBArrayWindow(CHBFunctionPropMotherArray *functionPropMotherArray, unsigned short value);

    int m_4[3];
    unsigned short m_16;
    char m_18[2];
    int m_20[53];
    CHBParameterList m_232;
    int m_236[4];
    CHBParameterList m_252;
    int m_256[4];
    CHBParameterList m_272;
    int m_276[4];
    CHBParameterList m_292;
    int m_296[4];
    CHBParameterList m_312;
    int m_316[4];
    CHBFunctionPropMotherArray *m_332;
};

class CHBJob {
public:
    CHBJob();
    virtual ~CHBJob();
};

class CRecorderReader : public CHBJob {
public:
    virtual ~CRecorderReader();
    CRecorderReader();
};

extern int recorderFd __asm__("d_09cdeb0c");
extern CHBTrace readerTrace __asm__("d_09cdeb30");

CHBArrayWindow::CHBArrayWindow(CHBFunctionPropMotherArray *functionPropMotherArray, unsigned short value)
{
    m_332 = functionPropMotherArray;
    m_16 = value;
}

CRecorderReader::CRecorderReader()
{
    if (recorderFd == -1)
        readerTrace.info("IRC-JOB father failed to open connection to RM");
    else
        readerTrace.info("IRC-JOB using fd from father: %d", recorderFd);
}
