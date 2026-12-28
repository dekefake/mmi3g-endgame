/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

struct sniffed { int f[7]; };
struct func { int f; };
struct sniffer { int *p; int q[10]; int charset; };

extern int htmlHeadScan() __asm__("FUN_08a739c8");
extern int FUN_08b058c4();
extern int sniffHeadTag() __asm__("FUN_08a73aac");
extern int sniffXmlTag() __asm__("FUN_08a73f44");
extern void FUN_08b80704();
extern void FUN_08b806e2();
int sniffHeadCharset() __asm__("FUN_08a73ea0");
int sniffXmlCharset() __asm__("FUN_08a740b4");

int sniffHeadCharset(int a, int b, int c, int d)
{
	struct sniffed r;
	struct func f, g;
	int n;
	FUN_08b80704(&f, sniffHeadTag);
	FUN_08b806e2(&g, &f);
	n = htmlHeadScan(a, b, c, d, &g, &r);
	if (n != 1 && n != 2 && n != 5) return -1;
	if (r.f[2] != -2) return r.f[2];
	if (!d && r.f[5] <= 2) return r.f[2];
	if (r.f[1] != -2) return r.f[1];
	return r.f[3];
}

int sniffXmlCharset(struct sniffer *a, int b, int c, int d)
{
	struct sniffed r;
	struct func f, g;
	int n;
	if (!FUN_08b058c4(*a->p, a->charset, 8) && !FUN_08b058c4(*a->p, a->charset, 4)) return -1;
	FUN_08b80704(&f, sniffXmlTag);
	FUN_08b806e2(&g, &f);
	n = htmlHeadScan(a, b, c, d, &g, &r);
	if (n != 1 && n != 2 && n != 5) return -1;
	return r.f[4];
}
