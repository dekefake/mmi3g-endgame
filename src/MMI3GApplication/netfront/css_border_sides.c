/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

struct v3 { int v[3]; };
struct v5 { int v[5]; };
struct v7 { int v[7]; };

extern int cssParseBorder() __asm__("FUN_08a7a1b4");
extern const struct v3 d_09778d94;
extern const struct v3 d_09778da0;
extern const struct v3 d_09778dac;
int cssParseBorderRight() __asm__("FUN_08a7a460");
int cssParseBorderBottom() __asm__("FUN_08a7a4ac");
int cssParseBorderLeft() __asm__("FUN_08a7a4f8");

int cssParseBorderRight(int p, int u, int q)
{
	struct v3 a = d_09778d94;
	struct v5 b[3]; struct v7 c[12];
	return cssParseBorder(p, 1, &a, b, c, q);
}

int cssParseBorderBottom(int p, int u, int q)
{
	struct v3 a = d_09778da0;
	struct v5 b[3]; struct v7 c[12];
	return cssParseBorder(p, 1, &a, b, c, q);
}

int cssParseBorderLeft(int p, int u, int q)
{
	struct v3 a = d_09778dac;
	struct v5 b[3]; struct v7 c[12];
	return cssParseBorder(p, 1, &a, b, c, q);
}
