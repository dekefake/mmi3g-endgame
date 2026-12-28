/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

struct v3 { int v[3]; };
struct v5 { int v[5]; };
struct v7 { int v[7]; };

extern int cssParseBorder() __asm__("FUN_08a7a1b4");
extern const struct v3 d_09778d88;
int cssParseBorderTop() __asm__("FUN_08a7a414");

int cssParseBorderTop(int p, int u, int q)
{
	struct v3 a = d_09778d88;
	struct v5 b[3]; struct v7 c[3];
	return cssParseBorder(p, 1, &a, b, c, q);
}
