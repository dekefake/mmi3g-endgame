/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SMostItem42C1Ev=0x08c6400c _ZN17CDataChannelsBaseD2Ev=0x08c64044 _ZN15CHBDataChannelsD1Ev=0x08c6405c _ZTV28CHBLogFuncMethodUnclassified=0x098036f8 _ZN16CHBLogFuncMethodC2EP16CHBLogFuncConfig=0x08c6744c _ZN28CHBLogFuncMethodUnclassifiedC2EP16CHBLogFuncConfig=0x08c64c20 */

#pragma interface

class CHBLogFuncConfig;

class CDataChannelsBase {
public:
    ~CDataChannelsBase();

    int m_0;
};

class CHBDataChannels : public CDataChannelsBase {
public:
    ~CHBDataChannels();
};

class CHBLogFuncMethod {
public:
    CHBLogFuncMethod(CHBLogFuncConfig *logFuncConfig);
    virtual ~CHBLogFuncMethod();
};

class CHBLogFuncMethodUnclassified : public CHBLogFuncMethod {
public:
    CHBLogFuncMethodUnclassified(CHBLogFuncConfig *logFuncConfig);
    virtual ~CHBLogFuncMethodUnclassified();
};

class SMostItem42 {
public:
    SMostItem42();

    short m_0;
    short m_2;
    int m_4;
};

SMostItem42::SMostItem42()
{
    m_0 = 0;
    m_4 = 0;
}

CHBDataChannels::~CHBDataChannels()
{
}

CHBLogFuncMethodUnclassified::CHBLogFuncMethodUnclassified(CHBLogFuncConfig *logFuncConfig)
    : CHBLogFuncMethod(logFuncConfig)
{
}
