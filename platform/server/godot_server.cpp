/**
 * @file godot_server.cpp
 * @brief Entry point for the server platform.
 *
 * This file contains the main function for the server platform, initializing
 * the OS_Server instance and handling the main loop.
 */
#include "main/main.h"
#include "os_server.h"

int main(int argc, char *argv[]) {

  OS_Server os;

  Error err = Main::setup(argv[0], argc - 1, &argv[1]);
  if (err != OK)
    return 255;

  if (Main::start())
    os.run(); // it is actually the OS that decides how to run
  Main::cleanup();

  return os.get_exit_code();
}
