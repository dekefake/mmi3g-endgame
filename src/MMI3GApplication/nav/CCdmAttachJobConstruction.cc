/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29TCdmDirectoryIteratorBaseBase=0x098787cc _ZN29TCdmDirectoryIteratorBaseBaseD1Ev=0x08e8ea70 _ZN29TCdmDirectoryIteratorBaseBaseD0Ev=0x08e8ea88 _ZdlPv=0x0807e414 _ZTV34CCdmFileHandleCdmDirectoryIterator=0x09878790 _ZN25TCdmDirectoryIteratorBaseD2Ev=0x08e8eac0 _ZN34CCdmFileHandleCdmDirectoryIteratorD0Ev=0x08e8eb00 _ZTV19CSotLogTelegramData=0x0987b4f8 _ZN19CSotLogTelegramDataD0Ev=0x08e94f2c _ZTV13CCdmAttachJob=0x0987e13c _ZN13CCdmAttachJobD0Ev=0x08e9b31c _ZTV12CNavTextItem=0x0987eec4 _ZN12CNavTextItemD1Ev=0x08e9e140 _ZN12CNavTextItemD0Ev=0x08e9e15c _ZTV27CLocationDescriptorListData=0x0987eee4 _ZN12CNavTextListD2Ev=0x08e9e1e4 _ZN27CLocationDescriptorListDataD0Ev=0x08e9e248 _ZTV29CGrmMostMsgRouteInfoBaseData2=0x0987ef08 _ZN29CGrmMostMsgRouteInfoBaseData2D1Ev=0x08e9e944 _ZN29CGrmMostMsgRouteInfoBaseData2D0Ev=0x08e9e960 _ZTV18CSpeechGrammarBase=0x09892354 _ZN18CSpeechGrammarBaseD1Ev=0x08ebb9f0 _ZN18CSpeechGrammarBaseD0Ev=0x08ebba08 _ZTV20CCdmFileHandleObject=0x09892364 _ZN20CCdmFileHandleObjectD1Ev=0x08ebbb78 _ZN20CCdmFileHandleObjectD0Ev=0x08ebbb90 _ZN20CCdmFileHandleObjectD2Ev=0x08ebbb60 _ZTV16CPathPossibility=0x09917dac _ZN16CPathPossibilityD1Ev=0x08eea7b4 _ZN16CPathPossibilityD0Ev=0x08eea7cc _ZTV13IPathJunction=0x09917df8 _ZN13IPathJunctionD1Ev=0x08eea7e8 _ZN13IPathJunctionD0Ev=0x08eea800 */

#pragma interface

class TCdmDirectoryIteratorBase {
public:
    virtual ~TCdmDirectoryIteratorBase();
};

class CCdmAttachJob : public TCdmDirectoryIteratorBase {
public:
    virtual ~CCdmAttachJob();

    int m_4[6];
    int m_28;
};

class CCdmFileHandleCdmDirectoryIterator : public TCdmDirectoryIteratorBase {
public:
    virtual ~CCdmFileHandleCdmDirectoryIterator();
};

class CCdmFileHandleObject {
public:
    virtual ~CCdmFileHandleObject();
};

class CGrmMostMsgRouteInfoBaseData2 {
public:
    virtual ~CGrmMostMsgRouteInfoBaseData2();

    int m_4;
};

class CNavTextList {
public:
    virtual ~CNavTextList();
};

class CLocationDescriptorListData : public CNavTextList {
public:
    virtual ~CLocationDescriptorListData();
};

class CNavTextItem {
public:
    virtual ~CNavTextItem();

    int m_4;
    int m_8;
};

class CPathPossibility {
public:
    virtual ~CPathPossibility();
};

class CSotLogTelegramData {
public:
    virtual ~CSotLogTelegramData();
};

class CSpeechGrammarBase {
public:
    virtual ~CSpeechGrammarBase();
};

class IPathJunction {
public:
    virtual ~IPathJunction();
};

class TCdmDirectoryIteratorBaseBase {
public:
    virtual ~TCdmDirectoryIteratorBaseBase();
};

TCdmDirectoryIteratorBaseBase::~TCdmDirectoryIteratorBaseBase()
{
}

CCdmFileHandleCdmDirectoryIterator::~CCdmFileHandleCdmDirectoryIterator()
{
}

CSotLogTelegramData::~CSotLogTelegramData()
{
}

CCdmAttachJob::~CCdmAttachJob()
{
    m_28 = 0;
}

CNavTextItem::~CNavTextItem()
{
    m_8 = 0;
    m_4 = 0;
}

CLocationDescriptorListData::~CLocationDescriptorListData()
{
}

CGrmMostMsgRouteInfoBaseData2::~CGrmMostMsgRouteInfoBaseData2()
{
    m_4 = 0;
}

CSpeechGrammarBase::~CSpeechGrammarBase()
{
}

CCdmFileHandleObject::~CCdmFileHandleObject()
{
}

CPathPossibility::~CPathPossibility()
{
}

IPathJunction::~IPathJunction()
{
}
