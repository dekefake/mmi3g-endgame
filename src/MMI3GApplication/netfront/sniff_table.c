/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

void sniffTableInit() __asm__("FUN_08a73984");

void sniffTableInit(int *p, int a, int b)
{
	int i;
	for (i = 0; i < 6; i++) p[4 + i] = 0x1000;
	p[1] = a;
	p[0] = b;
	p[10] = 0; p[11] = 0; p[12] = 0; p[13] = 0; p[14] = 0; p[15] = 0;
}
