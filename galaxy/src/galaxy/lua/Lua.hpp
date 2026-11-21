///
/// Lua.hpp
/// galaxy
///
/// Refer to LICENSE.txt for more details.
///

#ifndef GALAXY_SCRIPTING_LUA_HPP_
#define GALAXY_SCRIPTING_LUA_HPP_

namespace galaxy
{
	///
	/// Just a wrapper around static injection functions.
	///
	class Lua
	{
	public:
		///
		/// Default destructor.
		///
		~Lua() = default;

		///
		/// Inject everything into Lua.
		///
		static void inject() noexcept;

	private:
		///
		/// Not supposed to be created.
		///
		Lua() = delete;

		///
		/// Injects galaxy components into Lua.
		///
		static void inject_components() noexcept;

		///
		/// Inject galaxy core services into Lua.
		///
		static void inject_core() noexcept;

		///
		/// Inject galaxy entity management into Lua.
		///
		static void inject_entity() noexcept;

		///
		/// Injects EnTT into Lua.
		///
		static void inject_entt() noexcept;

		///
		/// Injects galaxy flag components into Lua.
		///
		static void inject_flags() noexcept;

		///
		/// Injects VFS support into Lua.
		///
		static void inject_fs() noexcept;

		///
		/// Injects GLM into Lua.
		///
		static void inject_glm() noexcept;

		///
		/// Injects input handling into Lua.
		///
		static void inject_input() noexcept;

		///
		/// Injects logging into Lua.
		///
		static void inject_logging() noexcept;

		///
		/// Injects math stuff into Lua.
		///
		static void inject_math() noexcept;

		///
		/// Inject platform stuff into Lua.
		///
		static void inject_platform() noexcept;

		///
		/// Injects galaxy scene management into lua.
		///
		static void inject_scene() noexcept;

		///
		/// Injects galaxy state machine requirements into lua.
		///
		static void inject_state() noexcept;

		///
		/// Injects galaxy system management into Lua.
		///
		static void inject_systems() noexcept;

		///
		/// Register galaxy time support functions into Lua.
		///
		static void inject_time() noexcept;

		///
		/// Injects misc galaxy utils into Lua.
		///
		static void inject_utils() noexcept;
	};
} // namespace galaxy

/*


		///
		/// Inject galaxy event data objects into Lua.
		///
		static void inject_events() noexcept;





		///
		/// Injects graphics module into Lua.
		///
		static void inject_graphics() noexcept;


		///
		/// Regsiter static engine services in Lua.
		///
		static void inject_services() noexcept;





		///
		/// Inject Nuklear into Lua.
		///
		void inject_nuklear();

		///
		/// Inject galaxy components into Lua.
		///
		void inject_components();



		///
		/// Injects mapping into Lua.
		///
		void inject_map();

		///
		/// Inject custom memory stuff into Lua.
		///
		void inject_mem();

		///
		/// Injects galaxy resource caches into lua.
		///
		void inject_resource();
*/

#endif
