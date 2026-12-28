/* asmtree-cflags: -gcc=q3.3 -O2 */
extern "C" int pthread_create(...);
extern int (*const nv_file_dir_set_root_gthread_ptr_)(...) = pthread_create;
