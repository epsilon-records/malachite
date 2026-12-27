// Malachite — plugin entry point. License: GPL-3.0-or-later.
#include "MalachitePlugin.hpp"

START_NAMESPACE_DISTRHO

Plugin* createPlugin() { return new MalachitePlugin(); }

END_NAMESPACE_DISTRHO
