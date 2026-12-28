/* asmtree-cflags: -gcc=q3.3 -O2 */
extern "C" int pthread_create(...);
extern int (*const media_set_codec_gthread_ptr)(...) = pthread_create;
