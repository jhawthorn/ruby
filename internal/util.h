#ifndef INTERNAL_UTIL_H                                  /*-*-C-*-vi:se ft=c:*/
#define INTERNAL_UTIL_H
/**
 * @author     Ruby developers <ruby-core@ruby-lang.org>
 * @copyright  This  file  is   a  part  of  the   programming  language  Ruby.
 *             Permission  is hereby  granted,  to  either redistribute  and/or
 *             modify this file, provided that  the conditions mentioned in the
 *             file COPYING are met.  Consult the file for details.
 * @brief      Internal header corresponding util.c.
 * @warning    DO NOT ADD RANDOM GARBAGE HERE THIS FILE IS FOR util.c
 */
#include "ruby/internal/config.h"
#include <stddef.h>             /* for size_t */

#ifdef HAVE_SYS_TYPES_H
# include <sys/types.h>         /* for ssize_t (note: on Windows ssize_t is */
#endif                          /* `#define`d in ruby/config.h) */

/* util.c */
/*
 * These write the decimal digits of |d| into buf, without trailing zeros,
 * and return how many they wrote. The value is 0.<digits> * 10**decpt,
 * and *sign is set if d is negative (including -0.0). 0 is written as "0"
 * with *decpt = 1.
 *
 * ruby_dtoa_shortest writes the fewest digits that read back as d,
 * at most RUBY_DTOA_SHORTEST_BUFSIZE.
 *
 * ruby_dtoa_ndigits rounds to ndigits significant digits (at least 1), and
 * ruby_dtoa_fixed rounds to ndigits digits after the decimal point. If that
 * rounds to zero, ruby_dtoa_fixed writes no digits and sets *decpt = -ndigits.
 * Both write at most RUBY_DTOA_BUFSIZE digits, however large ndigits is,
 * which is enough for the exact value of any double.
 */
#define RUBY_DTOA_SHORTEST_BUFSIZE 17
#define RUBY_DTOA_BUFSIZE 800
int ruby_dtoa_shortest(double d, int *decpt, int *sign, char *buf);
int ruby_dtoa_ndigits(double d, int ndigits, int *decpt, int *sign, char *buf);
int ruby_dtoa_fixed(double d, int ndigits, int *decpt, int *sign, char *buf);
int ruby_hdtoa(double d, const char *xdigs, int ndigits, int *decpt, int *sign, char *buf);

RUBY_SYMBOL_EXPORT_BEGIN
/* util.c (export) */
RUBY_SYMBOL_EXPORT_END

#endif /* INTERNAL_UTIL_H */
