/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

extern int FUN_08a68268();
extern void bufferFree() __asm__("FUN_08b03ec4");
void attrValueReset() __asm__("FUN_08a8ab94");

void attrValueReset(int *k, int keep)
{
	if (!keep) switch (*k) {
	case 0: case 3: if (k[1]) bufferFree(k[1]); break; case 5: case 6:
		if (k[1]) bufferFree(k[1]);
	}
	FUN_08a68268(k, 0, 48);
	*k = 28;
}
