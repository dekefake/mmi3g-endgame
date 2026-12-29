/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CLexiconBaseAllC2Eiii=0x08e5c0e4 _ZN14CLexiconBaseB2C2Ev=0x08e727bc _ZN15CGrammarLexiconC1Eiii=0x08e71cc0 _ZTV15CGrammarLexicon=0x0986e6ec */
#pragma interface

void lexiconSetCapacity(void *m, int n) __asm__("FUN_08e5f5f4");

struct CLexiconBaseA {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	int f4;
};

struct CLexiconBaseB {
	virtual void w0();
};

struct CLexiconBaseAll : CLexiconBaseA, CLexiconBaseB {
	CLexiconBaseAll(int b, int c, int d);
};

struct CLexiconBaseB2 {
	int data[4];
	CLexiconBaseB2();
};

struct CGrammarLexicon : CLexiconBaseAll, CLexiconBaseB2 {
	int name;
	CGrammarLexicon(int b, int c, int d);
};

CGrammarLexicon::CGrammarLexicon(int b, int c, int d) : CLexiconBaseAll(b, c, d), CLexiconBaseB2(), name(b)
{
	lexiconSetCapacity((CLexiconBaseB2 *)this, 3);
}
