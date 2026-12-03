#include "../plugin/PluginMacro.h"
#include "../plugin/PluginContext.h"

// Interactive Extrude is registered through the built-in toolbar actions.
// REGISTER_PLUGIN keeps the forceLink_Extrude symbol alive so ForceLink.cpp
// links cleanly.
REGISTER_PLUGIN(Extrude, [](materializr::PluginContext& /*ctx*/) {
})
