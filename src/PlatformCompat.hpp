#pragma once

#include <Geode/Geode.hpp>

// In the 2.2091 bindings a few game functions have no address on macOS and/or iOS.
// Calling them fails at link time (or hooking them fails at compile time), so those spots are
// skipped on these platforms until the bindings catch up.
#if defined(GEODE_IS_MACOS) || defined(GEODE_IS_IOS)
    #define BG_LIMITED_BINDINGS 1
#endif

#if defined(GEODE_IS_IOS)
    #define BG_NO_REWARD_UNLOCK_HOOK 1
#endif

// iOS: CCSpritePlus::getFollower() has no address in the bindings
#if defined(GEODE_IS_IOS)
    #define BG_NO_SPRITE_FOLLOWER 1
#endif
