/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */


int ImageGetScaled(int image, int width, int height) __asm__("FUN_08a31fc8");
void DrawRoundRect(int g, int state, int *area, int a, int b, int c, int d, int radius) __asm__("FUN_08a320e4");
int BorderStyleGroup(int *border) __asm__("FUN_08a32c70");
int ImageAddScaled() __asm__("FUN_08a3e638");
int ImageFindScaled() __asm__("FUN_08a3e838");
void RectCopy() __asm__("FUN_08aeeb60");
int RectInflate() __asm__("FUN_08aef008");
void FUN_08a3ab78();

int ImageGetScaled(int image, int width, int height)
{
	int r = ImageFindScaled(image, width, height);

	if (!r && ImageAddScaled(image, width, height))
		r = ImageFindScaled(image, width, height);
	return r;
}

void DrawRoundRect(int g, int state, int *area, int a, int b, int c, int d, int radius)
{
	int inner[4];
	int colors[4];
	int styles[4];
	int rx;
	int ry;

	RectCopy(inner, area);
	rx = area[2];
	if (rx > radius)
		rx = radius;
	ry = area[3];
	if (ry > radius)
		ry = radius;
	RectInflate(inner, rx, ry);
	colors[0] = a;
	colors[1] = d;
	colors[2] = b;
	colors[3] = c;
	styles[3] = 0x83;
	styles[2] = 0x83;
	styles[1] = 0x83;
	styles[0] = 0x83;
	FUN_08a3ab78(g, state, area, inner, colors, styles);
}

int BorderStyleGroup(int *border)
{
	switch (border[2]) {
	case 1:
	case 2:
		return 1;
	case 4:
	case 8:
		return 4;
	case 5:
	case 9:
		return 5;
	case 6:
		return 6;
	case 10:
		return 10;
	case 11:
	case 13:
		return 11;
	case 25:
	case 26:
		return 25;
	case 27:
	case 28:
		return 27;
	}
	return border[2];
}
