/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "imagecache.h"

int ImageAddScaledSlot(int image) __asm__("FUN_08a3e4c4");
char * HeapLock() __asm__("FUN_08b03e80");
void HeapUnlock() __asm__("FUN_08b03ea8");
void * MemAllocHandle() __asm__("FUN_08b04a80");
int MemRealloc() __asm__("FUN_08b04b8c");

int ImageAddScaledSlot(int image)
{
	int r = 0;
	ImageData *i = (ImageData *)HeapLock(image);

	if (!i->scaled) {
		i->scaled = (int)MemAllocHandle(0x18);
		if (!i->scaled)
			goto done;
		r = 1;
	} else {
		r = MemRealloc(i->scaled, i->count * 0x18 + 0x18);
		if (!r)
			goto done;
	}
	i->count++;
done:
	HeapUnlock(image);
	return r;
}
