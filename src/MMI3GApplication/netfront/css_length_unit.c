/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

struct value { char a, type, sub; int v; };

void cssLengthUnit() __asm__("FUN_08a76bc4");

void cssLengthUnit(int kind, int unit, int a, int b, struct value *o)
{
	switch (kind) {
	case 2: o->type = 2; o->sub = 5; o->v = a; break;
	case 5: o->type = 3; o->sub = 4; o->v = b; break;
	case 4: o->type = 3; o->sub = 5; o->v = b; break;
	default:
		switch (unit) {
		case 0: o->type = 3; o->sub = 1; o->v = b; break;
		case 1: o->type = 3; o->sub = 2; o->v = b; break;
		case 2: o->type = 2; o->sub = 0; o->v = a; break;
		case 6: o->type = 3; o->sub = 3; o->v = b; break;
		case 8: case 11: case 13: o->type = 3; o->sub = 5; o->v = b; break;
		}
	}
}
