#ifndef __IRQ_H
#define __IRQ_H
#ifdef __cplusplus
extern "C" {
#endif

/* PicoRV32 does not support standard RISC-V CSR interrupt instructions.
   All IRQ functions are no-ops to prevent illegal instruction traps. */

static inline unsigned int irq_getie(void)   { return 0; }
static inline void irq_setie(unsigned int ie) { (void)ie; }
static inline unsigned int irq_getmask(void) { return 0xffffffff; }
static inline void irq_setmask(unsigned int mask) { (void)mask; }
static inline unsigned int irq_pending(void) { return 0; }

#ifdef __cplusplus
}
#endif
#endif /* __IRQ_H */
