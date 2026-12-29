/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZGVZ10runGrmTaskvE4task=0x09ac4498 _ZZ10runGrmTaskvE4task=0x09ac44a0 _ZN8CGrmTaskC1Ev=0x08208110 _ZN8CGrmTaskD1Ev=0x08207718 __tcf_0=0x081fcc50 atexit=0x0804bfac _Z10runGrmTaskv=0x081fcc6c */

class CGrmTask {
public:
    CGrmTask();
    ~CGrmTask();
    void initialize() __asm__("FUN_08207e60");
    void run() __asm__("FUN_08207f50");
};

extern CGrmTask *g_grmTask __asm__("d_09a329b0");
extern const char s_grm[] __asm__("d_09418f8c");

void openMessageTraces() __asm__("FUN_082276b4");
const char *runRouteCommand(const char *command, int key) __asm__("FUN_081fcc1c");
void addCommand(const char *name, const char *(*command)(const char *, int)) __asm__("FUN_08e85280");

void runGrmTask()
{
    openMessageTraces();
    static CGrmTask task;
    g_grmTask = &task;
    task.initialize();
    addCommand(s_grm, runRouteCommand);
    task.run();
    g_grmTask = 0;
}
