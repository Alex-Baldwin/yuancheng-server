/**
 * @file globals.cpp
 * @brief Definitions for globally accessible variables and functions.
 */
// local includes
#include "globals.h"

safe::mail_t mail::man;
thread_pool_util::ThreadPool task_pool;
// The client draws its own cursor in absolute-mouse mode, so compositing the
// host cursor into the stream would show two. Toggle back with the N hotkey.
bool display_cursor = false;

#ifdef _WIN32
nvprefs::nvprefs_interface nvprefs_instance;
#endif
