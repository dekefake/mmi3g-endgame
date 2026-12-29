/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SwdlPathName {
	bool isEmpty() const __asm__("FUN_08609c70");
	const char *c_str() const __asm__("FUN_08609c86");
};

struct SwdlFileHandle {
	int open(const char *path, int mode, int flags) __asm__("FUN_086ec8d8");
	char pad[40];
};

struct CSwdlFileOpen {
	int vtbl;
	SwdlFileHandle file;
	SwdlPathName name;
	bool openWrite() __asm__("FUN_086e54f4");
};

bool CSwdlFileOpen::openWrite()
{
	if (name.isEmpty())
		return false;
	return file.open(name.c_str(), 2, 0) != -1;
}
