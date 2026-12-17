/**
 * @file crash_handler_windows.h
 * @brief Windows crash handler declaration.
 *
 * This file contains the declaration of the CrashHandler class and the
 * CrashHandlerException function for handling crashes on the Windows platform.
 * It provides functionality for initializing and disabling the crash handler,
 * as well as checking its status.
 */
#ifndef CRASH_HANDLER_WINDOWS_H
#define CRASH_HANDLER_WINDOWS_H

#include <windows.h>

// Crash handler exception only enabled with MSVC
#if defined(DEBUG_ENABLED) && defined(MSVC)
#define CRASH_HANDLER_EXCEPTION 1

extern DWORD CrashHandlerException(EXCEPTION_POINTERS *ep);
#endif

class CrashHandler {

  bool disabled;

public:
  void initialize();

  void disable();
  bool is_disabled() const { return disabled; };

  CrashHandler();
  ~CrashHandler();
};

#endif // CRASH_HANDLER_WINDOWS_H
