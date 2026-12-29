#ifndef MAIN_CACHE_H
#define MAIN_CACHE_H

#define CACHE_NOWAIT 0
#define CACHE_WAIT 1

#define CACHE_EMIFA_CE20 0x01848200
#define CACHE_EMIFA_CE21 0x01848204

extern far void CACHE_enableCaching(unsigned mar);
extern far int CACHE_getL2Mode(void);
extern far void CACHE_setPriL2Req(int priority);
extern far void CACHE_invAllL1p(void);
extern far void CACHE_wbInvAllL2(int wait);
extern far void CACHE_invL1d(void *address, unsigned size, int wait);
extern far void CACHE_wbInvL1d(void *address, unsigned size, int wait);
extern far void CACHE_invL1p(void *address, unsigned size, int wait);
extern far void CACHE_invL2(void *address, unsigned size, int wait);
extern far void CACHE_wbInvL2(void *address, unsigned size, int wait);

extern void nv_cache_init(void);
extern void nv_cache_inv(volatile void *address, unsigned size);
extern void nv_cache_wbinv(volatile void *address, unsigned size);
extern void nv_caches_enable(void);

#endif
