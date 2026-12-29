/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN31CMostRecordd20LogFuncPropRecord5resetEv=0x08372934 */

#pragma interface
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaTag.h"

class CMostRecordd20LogFuncPropRecord : public CHBLogFuncPropRecord {
public:
    CMostRecordd20LogFuncPropRecord();
    virtual ~CMostRecordd20LogFuncPropRecord();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
    CHBParaTag m_parameter9;
    CHBParaTag m_parameter10;
    CHBParaTag m_parameter11;
    CHBParaTag m_parameter12;
    CHBParaTag m_parameter13;
    CHBParaTag m_parameter14;
    CHBParaTag m_parameter15;
    CHBParaTag m_parameter16;
    CHBParaTag m_parameter17;
    CHBParaTag m_parameter18;
    CHBParaTag m_parameter19;
    CHBParaTag m_parameter20;
    CHBParaTag m_parameter21;
    CHBParaTag m_parameter22;
    CHBParaTag m_parameter23;
    CHBParaTag m_parameter24;
    CHBParaTag m_parameter25;
    CHBParaTag m_parameter26;
    CHBParaTag m_parameter27;
};

void CMostRecordd20LogFuncPropRecord::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_parameter7.initialize();
    m_parameter8.initialize();
    m_parameter9.initialize();
    m_parameter10.initialize();
    m_parameter11.initialize();
    m_parameter12.initialize();
    m_parameter13.initialize();
    m_parameter14.initialize();
    m_parameter15.initialize();
    m_parameter16.initialize();
    m_parameter17.initialize();
    m_parameter18.initialize();
    m_parameter19.initialize();
    m_parameter20.initialize();
    m_parameter21.initialize();
    m_parameter22.initialize();
    m_parameter23.initialize();
    m_parameter24.initialize();
    m_parameter25.initialize();
    m_parameter26.initialize();
    m_parameter27.initialize();
}
