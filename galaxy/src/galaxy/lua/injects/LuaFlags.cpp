///
/// LuaFlags.cpp
/// galaxy
///
/// Refer to LICENSE.txt for more details.
///

#include <entt/locator/locator.hpp>
#include <sol/sol.hpp>
#include <entt_sol/registry/bond.hpp>

#include "galaxy/flags/Disabled.hpp"
#include "galaxy/flags/DontSerialize.hpp"

#include "../Lua.hpp"

namespace galaxy
{
	void Lua::inject_flags() noexcept
	{
		auto& lua = entt::locator<sol::state>::value();

		lua.new_usertype<flags::DontSerialize>("DontSerialize", sol::constructors<flags::DontSerialize()>(), "type_id", &entt::type_hash<flags::DontSerialize>::value);
		lua.new_usertype<flags::Disabled>("Disabled", sol::constructors<flags::Disabled()>(), "type_id", &entt::type_hash<flags::Disabled>::value);

		entt_sol::register_meta_component<flags::DontSerialize>();
		entt_sol::register_meta_component<flags::Disabled>();
	}
} // namespace galaxy
