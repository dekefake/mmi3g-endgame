/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "storeaccess.h"
#include "fontcache.h"

void FontStoreClose(int *store, int id, int argument) __asm__("FUN_08a3d440");
int FontStorePrune(FontStore *store, int context, int id) __asm__("FUN_08a3d514");
void StoreRemove() __asm__("FUN_08a6c740");
void HeapUnlock() __asm__("FUN_08b03ea8");
char * StoreLock() __asm__("FUN_08b04cc8");
char * StoreDeref() __asm__("FUN_08b04d18");
void FUN_08a3d4a8();
int FUN_08a3d4d8();
void FUN_08a3d4f6();

void FontStoreClose(int *store, int id, int argument)
{
	int **font = (int **)(StoreLock(store, id, 0) + STORE_HEADER(store));
	void (**ops)() = *(void (***)())font;

	if (ops[8])
		ops[8](font);
	else if (ops[9])
		ops[9](font);
	STORE_UNLOCK(store, id);
}

int FontStorePrune(FontStore *store, int context, int id)
{
	for (;;) {
		int parent = STORE_WORD(store, id + 8);

		if (!STORE_WORD(store, id + 12)) {
			char *p = StoreDeref(store, parent) + STORE_HEADER(store);

			FUN_08a3d4a8(context, id);
			FUN_08a3d4d8(p, context);
			FUN_08a3d4a8(context, id);
			FUN_08a3d4f6(StoreLock(store, id, 0) + STORE_HEADER(store));
			STORE_UNLOCK(store, id);
			StoreRemove(store, id);
		}
		if (parent == store->root)
			break;
		id = parent;
	}
	return 1;
}
