/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGMmeDevCtrl;
class CGMmeDevCtrlArguments;
class CHBString;

class CGMmeDevCtrl {
public:
    int start(const CHBString &name) __asm__("FUN_083d41ec");
    static int run(CGMmeDevCtrlArguments *arguments) __asm__("FUN_083d430c");
};

class CGMmeDevCtrlArguments {
public:
    CGMmeDevCtrl *m_control;
    const CHBString *m_name;
};

int runGuarded(int (*function)(CGMmeDevCtrlArguments *), CGMmeDevCtrlArguments *) __asm__("FUN_080834e8");

int CGMmeDevCtrl::start(const CHBString &name)
{
    CGMmeDevCtrlArguments arguments;
    arguments.m_control = this;
    arguments.m_name = &name;
    return runGuarded(run, &arguments);
}
