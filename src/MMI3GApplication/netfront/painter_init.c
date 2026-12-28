/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

extern void memFree() __asm__("FUN_08b03e10");
void painterInit() __asm__("FUN_08a8088c");
void painterFreeTable() __asm__("FUN_08a80924");

void painterInit(int *p, int *q)
{
	p[0] = (int)q; p[1] = 0; p[2] = 0; p[3] = 0; p[4] = 0; p[5] = 0; p[6] = 1; p[7] = 0x7fffffff; p[8] = 0; p[9] = 0;
	p[10] = q[11]; p[11] = 0; p[12] = q[12]; p[13] = 0;
}

void painterFreeTable(char *p)
{
	int *q = (int *)(p + 0x53c);
	if (q[8]) memFree(q[8]);
	q[8] = 0; q[9] = 0;
}
