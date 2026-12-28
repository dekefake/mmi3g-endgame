/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */


void ControlInitSetText(int *init, int text, int font, int encoding) __asm__("FUN_08a30df0");
void ControlTableGet(char *t, int index, char **a, char **b) __asm__("FUN_08a30f64");

void ControlInitSetText(int *init, int text, int font, int encoding)
{
	if (text >= 0) {
		init[1] = text;
		init[4] = font;
		init[2] = encoding;
		init[0] = 0;
		init[13] = 1;
		init[14] = 1;
		init[17] = 1;
		init[15] = 1;
	} else {
		init[13] = 0;
		init[14] = 0;
		init[17] = 0;
		init[15] = 0;
	}
}

void ControlTableGet(char *t, int index, char **a, char **b)
{
	*a = t + index * 0x10c + 4;
	*b = t + index * 0x44 + 0x328;
}
