/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN24CMostStandardFblockData25resetEv=0x08e43aac _ZN23CMostStandardFblockData5resetEv=0x08e44150 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"

class CMostStandardFblockData2 : public CHBLogFuncMethodUnclassified {
public:
    CMostStandardFblockData2();
    virtual ~CMostStandardFblockData2();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostStandardFblockData : public CHBLogFuncMethodUnclassified {
public:
    CMostStandardFblockData();
    virtual ~CMostStandardFblockData();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CMostStandardFblockData2::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostStandardFblockData::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
