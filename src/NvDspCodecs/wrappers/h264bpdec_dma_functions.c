extern void decoder_dma_configure(void);
extern void decoder_dma_start(void);
extern void L_807d9b44(void);
extern void decoder_dma_wait(void);
extern void L_807d9b40(void);
extern void decoder_dma_done(void);
extern void L_807d9b58(void);
extern void L_807d9a60(void);
extern void L_807d9a20(void);
extern void L_807d9a00(void);
extern void L_807d9b50(void);
extern void L_807d9b48(void);
extern void L_807d9b54(void);
extern void L_807d9b4c(void);

const struct {
    int size;
    void (*functions[14])(void);
} h264bpdec_dma_functions = {
    60,
    {
        decoder_dma_configure,
        decoder_dma_start,
        L_807d9b44,
        decoder_dma_wait,
        L_807d9b40,
        decoder_dma_done,
        L_807d9b58,
        L_807d9a60,
        L_807d9a20,
        L_807d9a00,
        L_807d9b50,
        L_807d9b48,
        L_807d9b54,
        L_807d9b4c,
    },
};
