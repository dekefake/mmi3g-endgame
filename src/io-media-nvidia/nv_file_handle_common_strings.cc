/* asmtree-cflags: -gcc=q3.3 -O2 */
extern "C" int pthread_create(...);
extern int (*const nv_file_handle_gthread_ptr)(...) = pthread_create;
extern const char nv_file_handle_str_resize[] = "basic_string::resize";
extern const char nv_file_handle_str_replace[] = "basic_string::replace";
extern const char nv_file_handle_str_m_replace[] = "basic_string::_M_replace";
extern const char nv_file_handle_str_reserve[] = "basic_string::reserve";
extern const char nv_file_handle_str_s_create[] = "basic_string::_S_create";
extern const char nv_file_handle_null_string[] = "attempt to create string with null pointer";
