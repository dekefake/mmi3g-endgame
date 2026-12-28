/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct rd { int p[4]; unsigned char *cur, *end; int more; };

extern void FUN_08049cac() __attribute__((noreturn));
extern int *png_get_error_ptr();
extern void png_free();
extern void png_destroy_struct();
int imageKindFromAlign() __asm__("FUN_08a7bb18");
int byteReaderNext() __asm__("FUN_08a7c460");
void gifAbort() __asm__("FUN_08a7eb14");
void pngAbort() __asm__("FUN_08a7f684");

int imageKindFromAlign(unsigned t)
{
	switch (t) {
	case 2: return 6;
	case 0: case 3: return 1;
	case 1: case 4: case 5: return 2;
	case 6: return 20;
	}
	return 0;
}

int byteReaderNext(struct rd *r, unsigned char *out)
{
	if (r->end - r->cur <= 0) return r->more ? 3 : 4;
	*out = *r->cur;
	r->cur++;
	return 0;
}

void gifAbort(int *p) { FUN_08049cac(*p + 0x84, 1); }

void pngAbort(int *p)
{
	int *g = png_get_error_ptr(p);
	int f = g[10];
	if (!f) { png_free(p, p[23]); p[23] = f; png_destroy_struct(p); }
	FUN_08049cac(g + 12, 1);
}
