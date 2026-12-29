/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SSetterInt380 {
	void notify(unsigned id) __asm__("FUN_08102f14");
	char pad[380];
	int value;
	void set(int v) __asm__("FUN_08105604");
};
void SSetterInt380::set(int v)
{
	value = v;
	notify(0xc0000041);
}

struct SSetterShort240 {
	void notify(unsigned id) __asm__("FUN_081b2b2c");
	char pad[240];
	short value;
	void set(short v) __asm__("FUN_081b2d40");
};
void SSetterShort240::set(short v)
{
	value = v;
	notify(0xc0000005);
}

struct SSetterInt188 {
	void notify(unsigned id) __asm__("FUN_0855441c");
	char pad[188];
	int value;
	void set(int v) __asm__("FUN_08554808");
};
void SSetterInt188::set(int v)
{
	value = v;
	notify(0xc000000a);
}

struct SSetterAdviceState {
	void notify(unsigned id) __asm__("FUN_08e503dc");
	char pad[156];
	char value;
	void set(char v) __asm__("FUN_08e50544");
};
void SSetterAdviceState::set(char v)
{
	value = v;
	notify(0xc0000001);
}

struct SSetterChar168 {
	void notify(unsigned id) __asm__("FUN_09174a68");
	char pad[168];
	char value;
	void set(char v) __asm__("FUN_09174edc");
};
void SSetterChar168::set(char v)
{
	value = v;
	notify(0xc0000009);
}
