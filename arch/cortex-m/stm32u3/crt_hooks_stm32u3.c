/* Copyright (c) 2026 Peter Andersson (pelleplutt1976<at>gmail.com) */
/* MIT License (see ./LICENSE) */

void _init(void);

/* -nostartfiles omits crti.o's hook, which __libc_init_array still calls.
 * Constructors remain handled by __libc_init_array in the vendor startup.
 */
__attribute__((weak)) void _init(void)
{
}
