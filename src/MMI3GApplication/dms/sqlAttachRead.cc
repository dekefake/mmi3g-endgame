/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#pragma interface
#include "CHBString.h"

extern const char s_attachSql[] __asm__("s_09489180");
void *readSerializedObj(void *r) __asm__("FUN_08334318");

struct SqlAttachedList {
	void append(const CHBString &s) __asm__("FUN_08064d54");
};

struct SqlAttachDb {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual bool isOpen();
	virtual bool executeDirect(const char *fmt, ...);
	char pad[56];
	SqlAttachedList attached;
	bool attach(const char *file, const char *name) __asm__("FUN_08326924");
};

bool SqlAttachDb::attach(const char *file, const char *name)
{
	if (isOpen()) {
		if (((file != 0) & (name != 0)) != 0) {
			bool ok = executeDirect(s_attachSql, file, name);
			if (ok)
				attached.append(CHBString(name));
			return ok;
		}
	}
	return false;
}

struct SqlBinReader {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual bool readByte(unsigned char *out);
	bool readOptional(void **out) __asm__("FUN_0832bb38");
};

bool SqlBinReader::readOptional(void **out)
{
	unsigned char present;
	bool ok = readByte(&present);
	if (ok) {
		if (present) {
			*out = readSerializedObj(this);
			ok = (*out != 0);
		} else {
			*out = 0;
			ok = true;
		}
	}
	return ok;
}
