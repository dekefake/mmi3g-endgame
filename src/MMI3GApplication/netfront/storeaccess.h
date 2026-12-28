#ifndef NETFRONT_STOREACCESS_H
#define NETFRONT_STOREACCESS_H

#define STORE_PAGE(s, id) ((*(int ***)(s))[((id) >> 12) & 0xfffff])
#define STORE_WORD(s, at) (*(int *)(*STORE_PAGE(s, at) + ((at) & 0xfff)))
#define STORE_FIRST(s, id) STORE_WORD(s, (id) + 12)
#define STORE_NEXT(s, id) STORE_WORD(s, (id) + 4)
#define STORE_HEADER(s) (*(short *)((char *)(s) + 16))
#define STORE_UNLOCK(s, id) HeapUnlock(STORE_PAGE(s, id))



#endif
