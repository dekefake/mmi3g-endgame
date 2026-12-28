#ifndef LVM_UTIL_H
#define LVM_UTIL_H

int lvm_delay(int msec);
void lvm_strip(char *s);
void lvm_strip_quotes(char *s);
int lvm_make_id(const char *text, unsigned long id, char *out, int size);
int lvm_has_parent_ref(const char *path);
void lvm_strip_newlines(char *s);
void lvm_strip_path_newlines(char *s);
char *lvm_join_path(const char *dir, const char *name);
int lvm_has_suffix(const char *s, const char *suffix);
int lvm_time_ms(void);

#endif
