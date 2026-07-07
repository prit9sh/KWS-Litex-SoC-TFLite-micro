#ifndef __NEWCORE_SYSTEM_H
#define __NEWCORE_SYSTEM_H

static inline void flush_cpu_icache(void) {}
static inline void flush_cpu_dcache(void) {}
void flush_l2_cache(void);

#endif