/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _Znwj=0x0807e738 _ZN14CStreamMsgBaseC2Ev=0x08076060 _ZN15CStreamMsgFieldC1Eii=0x0806c4e0 _ZN10CStreamMsgC1EPv=0x0806c0d0 _ZTV10CStreamMsg=0x093d45e4 */
#pragma interface

void *operator new(unsigned size) throw();

void *streamMsgBegin(void *self, void *stream) __asm__("FUN_0807613c");
void *streamMsgReadShort(void *stream, short *value) __asm__("FUN_0805e99c");
void *streamMsgReadField(void *stream, void *field) __asm__("FUN_0806c6f0");

struct CStreamMsgBase {
	virtual void v();
	CStreamMsgBase();
	char pad[16];
};

struct CStreamMsgField {
	CStreamMsgField(int a, int b);
	int data;
};

struct CStreamMsg : CStreamMsgBase {
	short code;
	CStreamMsgField field;
	CStreamMsg(void *stream);
    int m_reserved[4];
};

CStreamMsg::CStreamMsg(void *stream) : code(32767), field(0, 0)
{
	streamMsgReadField(streamMsgReadShort(streamMsgBegin(this, stream), &code), &field);
}

CStreamMsg *createCStreamMsg(void *stream) __asm__("FUN_0806c360");
CStreamMsg *createCStreamMsg(void *stream)
{
    return new CStreamMsg(stream);
}
