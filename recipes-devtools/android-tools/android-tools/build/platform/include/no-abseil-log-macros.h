// SPDX-License-Identifier: MIT
//
// Forced first into every C++ source of adb, adbd and fastboot (-include).
//
// protobuf's headers include abseil's absl/log/log.h, and so may
// absl/log/check.h and absl/log/vlog_is_on.h; these define LOG(), PLOG(),
// VLOG(), CHECK() and the rest, the same names as libbase's
// android-base/logging.h and adb's adb_trace.h. They're system headers, so
// whichever is included last wins without a warning, and in a source that
// includes protobuf after libbase every LOG() and CHECK() becomes abseil's:
// logging to abseil's sink rather than libbase's logger, or failing to
// compile where abseil has no matching severity (DEBUG, VERBOSE) or form
// (LOG() inside an expression).
//
// So include abseil's headers here, before anything else, and drop their
// unprefixed macros. Their include guards then keep them from coming back,
// and libbase's and adb's definitions are the only ones. abseil's and
// protobuf's own code uses the ABSL_-prefixed forms, which stay.

#pragma once

#ifdef __cplusplus

#if __has_include(<absl/log/log.h>)
#include <absl/log/log.h>
#endif
#if __has_include(<absl/log/check.h>)
#include <absl/log/check.h>
#endif
#if __has_include(<absl/log/vlog_is_on.h>)
#include <absl/log/vlog_is_on.h>
#endif

// absl/log/log.h
#undef LOG
#undef LOG_IF
#undef LOG_EVERY_N
#undef LOG_EVERY_N_SEC
#undef LOG_EVERY_POW_2
#undef LOG_FIRST_N
#undef LOG_IF_EVERY_N
#undef LOG_IF_EVERY_N_SEC
#undef LOG_IF_EVERY_POW_2
#undef LOG_IF_FIRST_N
#undef PLOG
#undef PLOG_IF
#undef PLOG_EVERY_N
#undef PLOG_EVERY_N_SEC
#undef PLOG_EVERY_POW_2
#undef PLOG_FIRST_N
#undef PLOG_IF_EVERY_N
#undef PLOG_IF_EVERY_N_SEC
#undef PLOG_IF_EVERY_POW_2
#undef PLOG_IF_FIRST_N
#undef DLOG
#undef DLOG_IF
#undef DLOG_EVERY_N
#undef DLOG_EVERY_N_SEC
#undef DLOG_EVERY_POW_2
#undef DLOG_FIRST_N
#undef DLOG_IF_EVERY_N
#undef DLOG_IF_EVERY_N_SEC
#undef DLOG_IF_EVERY_POW_2
#undef DLOG_IF_FIRST_N
#undef VLOG
#undef VLOG_EVERY_N
#undef VLOG_EVERY_N_SEC
#undef VLOG_EVERY_POW_2
#undef VLOG_FIRST_N
#undef DVLOG

// absl/log/vlog_is_on.h
#undef VLOG_IS_ON

// absl/log/check.h
#undef CHECK
#undef CHECK_EQ
#undef CHECK_NE
#undef CHECK_LE
#undef CHECK_LT
#undef CHECK_GE
#undef CHECK_GT
#undef CHECK_OK
#undef CHECK_STREQ
#undef CHECK_STRNE
#undef CHECK_STRCASEEQ
#undef CHECK_STRCASENE
#undef DCHECK
#undef DCHECK_EQ
#undef DCHECK_NE
#undef DCHECK_LE
#undef DCHECK_LT
#undef DCHECK_GE
#undef DCHECK_GT
#undef DCHECK_OK
#undef DCHECK_STREQ
#undef DCHECK_STRNE
#undef DCHECK_STRCASEEQ
#undef DCHECK_STRCASENE
#undef PCHECK
#undef QCHECK
#undef QCHECK_EQ
#undef QCHECK_NE
#undef QCHECK_LE
#undef QCHECK_LT
#undef QCHECK_GE
#undef QCHECK_GT
#undef QCHECK_OK
#undef QCHECK_STREQ
#undef QCHECK_STRNE
#undef QCHECK_STRCASEEQ
#undef QCHECK_STRCASENE

#endif  // __cplusplus
