/* asmtree-cflags: -O0 -fomit-frame-pointer */
struct graph_funcs;

extern const struct graph_funcs nvaudio_graph __asm__("trackplayer_class");
extern const struct graph_funcs a2dp_graph __asm__("trackcopier_class");
extern const struct graph_funcs mixer_graph __asm__("a2dp_player_class");
extern const struct graph_funcs encoder_graph __asm__("cdtrackplayer_class");

int graph_register(void *dll, const struct graph_funcs *funcs, void *opts) __asm__("FUN_08078b00");

int nvaudio_register_graphs(void *dll, void *opts) __asm__("FUN_08051c64");

int nvaudio_register_graphs(void *dll, void *opts)
{
    if (graph_register(dll, &nvaudio_graph, opts) || graph_register(dll, &a2dp_graph, opts)
        || graph_register(dll, &mixer_graph, opts) || graph_register(dll, &encoder_graph, opts))
        return -1;
    return 0;
}
