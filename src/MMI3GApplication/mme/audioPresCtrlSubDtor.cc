/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN14CAudioSubBase1D2Ev=0x09140e20 _ZN14CAudioSubBase2D2Ev=0x08fb6564 _ZN12CAudioSubMemD1Ev=0x087f1894 _ZN15CAudioPresSubM4D2Ev=0x087f1958 _ZTV15CAudioPresSubM4=0x09637010 */
#pragma interface

extern const char s_audioSubKey0[] __asm__("s_096379ec");
extern const char s_audioSubKey1[] __asm__("s_09637a00");
extern const char s_audioSubKey2[] __asm__("s_09637a08");

void audioSubUnregA(const char *s) __asm__("FUN_08fb5ec8");
void audioSubUnregB(const char *s) __asm__("FUN_091406b0");

struct CAudioSubBase1 {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	~CAudioSubBase1();
	char pad[12];
};

struct CAudioSubBase2 {
	virtual void w0();
	~CAudioSubBase2();
	char pad[36];
};

struct CAudioSubMem {
	~CAudioSubMem();
	int data[4];
};

struct CAudioPresSubM4 : CAudioSubBase1, CAudioSubBase2 {
	CAudioSubMem m56;
	CAudioSubMem m72;
	~CAudioPresSubM4();
};

CAudioPresSubM4::~CAudioPresSubM4()
{
	audioSubUnregA(s_audioSubKey0);
	audioSubUnregB(s_audioSubKey1);
	audioSubUnregB(s_audioSubKey2);
}
