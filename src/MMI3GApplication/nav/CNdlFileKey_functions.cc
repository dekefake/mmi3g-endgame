/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class INdlJob {
public:
    int get12() __asm__("FUN_082371d0");
};

INdlJob *getNdlDatabase() __asm__("FUN_08210c08");
int blockAllocator() __asm__("FUN_08237b7c");

int blockAllocator()
{
    return getNdlDatabase()->get12();
}
