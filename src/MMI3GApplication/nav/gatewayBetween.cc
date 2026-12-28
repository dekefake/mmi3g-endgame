/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer */
/* asmtree-syms: _ZN8SWayListC1Ev=0x082951a4 _ZN8SWayListD1Ev=0x0829475c */
struct SWayList { SWayList(); ~SWayList(); int m_0[170]; };
typedef int (*Filter)(int);
int isCrossingPart(int part) __asm__("FUN_0829ba88");
int readWays(int way, SWayList *list, Filter filter) __asm__("FUN_082eee10");
const void *wayAt(SWayList *list, unsigned index) __asm__("FUN_082947d2");
int idOf(const void *way) __asm__("FUN_0828af6c") __attribute__((const));
int kindOf(const void *way) __asm__("FUN_0828af88") __attribute__((const));
unsigned amountOf(SWayList *list) __asm__("FUN_082e8df8") __attribute__((const));
static inline int isGateway(SWayList *list, int index) { return !kindOf(wayAt(list, index)); }
static inline int isAt(SWayList *list, int index, int id) { return idOf(wayAt(list, index)) == id; }
int isGatewayBetween(void *self, int from, int to) __asm__("FUN_082eee94");

int isGatewayBetween(void *self, int from, int to)
{
    if (to) {
        SWayList list;
        int count = 0;
        if (!readWays(from, &list, isCrossingPart)) {
            for (unsigned i = 0; i < amountOf(&list); i++) {
                if (!isAt(&list, i, to)) {
                    int gateway = isGateway(&list, i);
                    __asm__("" : "+r"(count));
                    count += gateway;
                }
            }
            if (count)
                return 1;
        }
    }
    return 0;
}
