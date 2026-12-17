/**
 * @file crash_handler_x11.h
 * @brief X11 crash handler header.
 *
 * This file contains the declaration of the crash handler for X11,
 * providing functionality for initializing and disabling crash handling
 * for signals such as SIGSEGV, SIGFPE, and SIGILL.
 */
#ifndef CRASH_HANDLER_X11_H
#define CRASH_HANDLER_X11_H

class CrashHandler {

  bool disabled;

public:
  void initialize();

  void disable();
  bool is_disabled() const { return disabled; };

  CrashHandler();
  ~CrashHandler();
};

#endif // CRASH_HANDLER_X11_H
