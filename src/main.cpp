#include <Geode/Geode.hpp>

using namespace geode::prelude;

// DecoGPT v0.1.0
// Bootstrap milestone: confirms that the Geode mod loads.
// The editor UI, AI transport, level parsing and safe object application
// will be implemented in later milestones after device compatibility tests.

$on_mod(Loaded) {
    log::info("DecoGPT v0.1.0 loaded on Geometry Dash Android.");
}
 
