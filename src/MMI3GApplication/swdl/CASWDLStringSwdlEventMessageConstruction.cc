/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CSWKeyList=0x095a596c _ZN12CChannelListD1Ev=0x0808588c _ZN10CSWKeyListD0Ev=0x0860e930 _ZdlPv=0x0807e414 _ZTV28CASWDLStringSwdlEventMessage=0x095a5934 _ZN17CSwdlEventMessageD2Ev=0x08613cbc _ZN28CASWDLStringSwdlEventMessageD1Ev=0x0861c74c _ZN28CASWDLStringSwdlEventMessageD0Ev=0x0861c76c */

#pragma interface

class CSwdlEventMessage {
public:
    virtual ~CSwdlEventMessage();
};

class CASWDLStringSwdlEventMessage : public CSwdlEventMessage {
public:
    virtual ~CASWDLStringSwdlEventMessage();
};

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CSWKeyList {
public:
    virtual ~CSWKeyList();

    CChannelList m_4;
};

CSWKeyList::~CSWKeyList()
{
}

CASWDLStringSwdlEventMessage::~CASWDLStringSwdlEventMessage()
{
}
