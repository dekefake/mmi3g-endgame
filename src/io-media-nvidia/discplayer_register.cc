/* asmtree-cflags: -O0 -fomit-frame-pointer */
struct graph_funcs;
struct ctrl_funcs;

extern const struct graph_funcs discplayer_graph_funcs __asm__("dvdtrackplayer_class");
extern const struct graph_funcs dvdnav_graph_funcs __asm__("dvdnavigator_class");
extern const struct ctrl_funcs dvdnav_ctrl_funcs __asm__("dvd_ctrl_class");

int graph_register(void *dll, const struct graph_funcs *funcs, void *cfg) __asm__("FUN_08078b00");
int ctrl_register(void *dll, const struct ctrl_funcs *funcs, void *cfg) __asm__("FUN_08078800");

int discplayer_register(void *dll, void *cfg) __asm__("FUN_08077040");

int discplayer_register(void *dll, void *cfg)
{
    if (graph_register(dll, &discplayer_graph_funcs, cfg) != 0 || graph_register(dll, &dvdnav_graph_funcs, cfg) != 0 ||
        ctrl_register(dll, &dvdnav_ctrl_funcs, cfg) != 0)
        return -1;
    return 0;
}
