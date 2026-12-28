/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */


int WindowSystemCreateWindow(int w, int display, int a, int b, int c, int d, int e) __asm__("FUN_08a1fc60");
void WindowSystemResetFonts(char *w) __asm__("FUN_08a1fc84");
int WindowSystemGetClassSize(int w, int *type) __asm__("FUN_08a1ff24");
void DisplayOverrideOps(int **d, int **ops) __asm__("FUN_08a20054");
int DisplayInit(int *d, int a, int b) __asm__("FUN_08a20144");
void SurfaceSetOrigin() __asm__("FUN_08a2040c");
int LabelAddChildren() __asm__("FUN_08a205e4");
int IconAddImages() __asm__("FUN_08a25384");
void FontCacheClear() __asm__("FUN_08a3d3a0");
int ImageSetMargins() __asm__("FUN_08a3e0d8");
char * HeapAllocLocked() __asm__("FUN_08b04ad4");
void FUN_08a20128();
void FUN_08a20338();
void FUN_08a2034a();
void FUN_08a2035a();
void FUN_08a2036c();
void FUN_08a2037c();
void FUN_08a2038e();
void FUN_08a203a0();
void FUN_08a203b0();
void FUN_08a203c8();
void FUN_08a203da();
void FUN_08a203ec();
void FUN_08a203fc();
void FUN_08a2043c();
void FUN_08a20458();
void FUN_08a2047e();
void FUN_08a20490();
int FUN_08a204a2();
int FUN_08a21740();
int FUN_08a22a50();
int FUN_08a25838();
int FUN_08a2bd00();
int FUN_08a2e184();
int FUN_08a3de94();

int WindowSystemCreateWindow(int w, int display, int a, int b, int c, int d, int e)
{
	return ImageSetMargins(a, b, c, d, e);
}

void WindowSystemResetFonts(char *w)
{
	int *fonts = (int *)(w + 1212);

	FontCacheClear(*fonts);
	FUN_08a3de94(*fonts);
}

int WindowSystemGetClassSize(int w, int *type)
{
	switch (*type) {
	case 5:
		return FUN_08a2bd00(w);
	case 6:
		return IconAddImages(w);
	case 7:
		return LabelAddChildren(w);
	case 8:
		return FUN_08a21740(w);
	case 9:
		return FUN_08a2e184(w);
	case 10:
		return FUN_08a25838(w);
	case 11:
		return FUN_08a22a50(w);
	}
	return 0;
}

void DisplayOverrideOps(int **d, int **ops)
{
	int i;

	if (ops[0])
		d[7] = ops[0];
	if (ops[1])
		d[8] = ops[1];
	if (ops[2])
		d[9] = ops[2];
	if (ops[3])
		d[10] = ops[3];
	if (ops[4])
		d[11] = ops[4];
	if (ops[5])
		d[12] = ops[5];
	if (ops[6])
		d[13] = ops[6];
	if (ops[7])
		d[14] = ops[7];
	if (ops[8])
		d[15] = ops[8];
	if (ops[9])
		d[16] = ops[9];
	if (ops[10])
		d[17] = ops[10];
	if (ops[11])
		d[18] = ops[11];
	if (ops[12])
		d[19] = ops[12];
	if (ops[13])
		d[20] = ops[13];
	if (ops[14])
		d[21] = ops[14];
	if (ops[15])
		d[22] = ops[15];
	if (ops[16])
		d[23] = ops[16];
	for (i = 0; i < 14; i++) {
		if (ops[17 + i])
			d[24 + i] = ops[17 + i];
	}
}

int DisplayInit(int *d, int a, int b)
{
	int i;
	int *ops;

	if (!(d[6] = (int)HeapAllocLocked(0xd8)))
		return -6;
	d[4] = 7;
	d[5] = 1;
	d[1] = a;
	d[2] = b;
	ops = d + 7;
	FUN_08a20128(ops);
	ops[0] = (int)FUN_08a20338;
	ops[1] = (int)FUN_08a2034a;
	ops[2] = (int)FUN_08a203a0;
	ops[3] = (int)FUN_08a203b0;
	ops[4] = (int)FUN_08a203c8;
	ops[5] = (int)FUN_08a203da;
	ops[6] = (int)FUN_08a203ec;
	ops[7] = (int)FUN_08a203fc;
	ops[8] = (int)SurfaceSetOrigin;
	ops[9] = (int)FUN_08a2043c;
	ops[10] = (int)FUN_08a20458;
	ops[11] = (int)FUN_08a2047e;
	ops[12] = (int)FUN_08a20490;
	ops[13] = (int)FUN_08a2035a;
	ops[14] = (int)FUN_08a2036c;
	ops[15] = (int)FUN_08a2037c;
	ops[16] = (int)FUN_08a2038e;
	for (i = 0; i < 14; i++)
		ops[17 + i] = (int)FUN_08a204a2;
	return 0;
}
