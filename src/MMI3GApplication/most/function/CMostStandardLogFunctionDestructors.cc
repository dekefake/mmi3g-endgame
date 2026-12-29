/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN24CMostStandardFblockData2D1Ev=0x08e439d4 _ZTV24CMostStandardFblockData2=0x0986b998 _ZN23CMostStandardFblockDataD1Ev=0x08e44078 _ZTV23CMostStandardFblockData=0x0986bac0 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"

class CHBLogFuncConfigs {
public:
    static CHBLogFuncConfigs *instance() __asm__("FUN_08c59114");
    void release(CHBLogFuncConfig *config) __asm__("FUN_08c59a58");
};

class CMostStandardFblockData2 : public CHBLogFuncMethodUnclassified {
public:
    CMostStandardFblockData2(CHBLogFuncConfig *config);
    virtual ~CMostStandardFblockData2();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostStandardFblockData : public CHBLogFuncMethodUnclassified {
public:
    CMostStandardFblockData(CHBLogFuncConfig *config);
    virtual ~CMostStandardFblockData();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

CMostStandardFblockData2::~CMostStandardFblockData2()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}

CMostStandardFblockData::~CMostStandardFblockData()
{
    CHBLogFuncConfigs::instance()->release(m_config);
}
