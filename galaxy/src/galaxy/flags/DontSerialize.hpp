///
/// DontSerialize.hpp
/// galaxy
///
/// Refer to LICENSE.txt for more details.
///

#ifndef GALAXY_FLAGS_DONTSERIALIZE_HPP_
#define GALAXY_FLAGS_DONTSERIALIZE_HPP_

namespace galaxy
{
	namespace flags
	{
		///
		/// Used to stop an entity from being serialized to json data.
		///
		class DontSerialize final
		{
		public:
			///
			/// Constructor.
			///
			DontSerialize() noexcept = default;

			///
			/// Move constructor.
			///
			DontSerialize(DontSerialize&&) noexcept = default;

			///
			/// Move assignment operator.
			///
			DontSerialize& operator=(DontSerialize&&) noexcept = default;

			///
			/// Destructor.
			///
			~DontSerialize() noexcept = default;

		private:
			///
			/// Copy assignment operator.
			///
			DontSerialize& operator=(const DontSerialize&) = delete;

			///
			/// Copy constructor.
			///
			DontSerialize(const DontSerialize&) = delete;

		private:
			///
			/// Prevents empty type optimization.
			///
			bool m_flag = true;
		};
	} // namespace flags
} // namespace galaxy

#endif
