extern void decoder_dma_configure(void);
extern void decoder_dma_start(void);
extern void fn_807d9b44(void);
extern void decoder_dma_wait(void);
extern void fn_807d9b40(void);
extern void decoder_dma_done(void);
extern void fn_807d9b58(void);
extern void fn_807d9a60(void);
extern void fn_807d9a20(void);
extern void fn_807d9a00(void);
extern void fn_807d9b50(void);
extern void fn_807d9b48(void);
extern void fn_807d9b54(void);
extern void fn_807d9b4c(void);

const struct {
    int size;
    void (*functions[14])(void);
} h264bpdec_dma_functions = {
    60,
    {
        decoder_dma_configure,
        decoder_dma_start,
        fn_807d9b44,
        decoder_dma_wait,
        fn_807d9b40,
        decoder_dma_done,
        fn_807d9b58,
        fn_807d9a60,
        fn_807d9a20,
        fn_807d9a00,
        fn_807d9b50,
        fn_807d9b48,
        fn_807d9b54,
        fn_807d9b4c,
    },
};
