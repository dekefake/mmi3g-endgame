/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void listAppendA(void *m, const int &v) __asm__("FUN_0806bec8");
void listAppendB(void *m, const int &v) __asm__("FUN_083d5350");
void listAppendC(void *m, const int &v) __asm__("FUN_083e429c");
void listAppendD(void *m, const int &v) __asm__("FUN_0805f580");
void listSetAtA(void *m, int i, const int &v) __asm__("FUN_0806de7c");
void listSetAtB(void *m, int i, const int &v) __asm__("FUN_080774b0");

struct SListOwner188 {
	char pad[188];
	int list;
	void add(int v) __asm__("FUN_0807446c");
};
void SListOwner188::add(int v) { listAppendA(&list, v); }

struct SListOwner172 {
	char pad[172];
	int list;
	void add(int v) __asm__("FUN_08074490");
};
void SListOwner172::add(int v) { listAppendA(&list, v); }

struct SListOwner1628 {
	char pad[1628];
	int list;
	void add(int v) __asm__("FUN_083d2ec4");
};
void SListOwner1628::add(int v) { listAppendB(&list, v); }

struct SListOwner156a {
	char pad[156];
	int list;
	void add(int v) __asm__("FUN_083d2fcc");
};
void SListOwner156a::add(int v) { listAppendC(&list, v); }

struct SListOwner156b {
	char pad[156];
	int list;
	void add(int v) __asm__("FUN_0903d278");
};
void SListOwner156b::add(int v) { listAppendD(&list, v); }

struct SListOwner208 {
	char pad[208];
	int list;
	void reset() __asm__("FUN_080a0738");
};
void SListOwner208::reset() { listSetAtA(&list, 0, 0); }

struct SListOwner1512 {
	char pad[1512];
	int list;
	void reset(int i) __asm__("FUN_0928c1bc");
};
void SListOwner1512::reset(int i) { listSetAtB(&list, i, 0); }
