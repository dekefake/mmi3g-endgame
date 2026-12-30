/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CSwdlEventMessageC2ERK15CSwdlMessageKey=0x086149b0 _ZN28CASWDLStringSwdlEventMessageC1ERK15CSwdlMessageKey=0x086149f8 _ZTV28CASWDLStringSwdlEventMessage=0x095a5934 */

#pragma interface

void *operator new(unsigned size) throw();

class CSwdlMessageKey;

class CSwdlEventMessage {
public:
    CSwdlEventMessage(const CSwdlMessageKey &data);
    virtual ~CSwdlEventMessage();

private:
    int m_4[9];
};

class CASWDLStringSwdlEventMessage : public CSwdlEventMessage {
public:
    CASWDLStringSwdlEventMessage(const CSwdlMessageKey &data);
    virtual ~CASWDLStringSwdlEventMessage();
};

CASWDLStringSwdlEventMessage::CASWDLStringSwdlEventMessage(const CSwdlMessageKey &data) : CSwdlEventMessage(data)
{
}

CASWDLStringSwdlEventMessage *createCASWDLStringSwdlEventMessage(const CSwdlMessageKey &data) __asm__("FUN_08614a1c");

CASWDLStringSwdlEventMessage *createCASWDLStringSwdlEventMessage(const CSwdlMessageKey &data)
{
    return new CASWDLStringSwdlEventMessage(data);
}
