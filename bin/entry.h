#ifndef PL_ENTRY_H_EC81266F
#define PL_ENTRY_H_EC81266F

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "kiro-2026-fb7bd9a4"
#define PL_VER "1.7.76"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
