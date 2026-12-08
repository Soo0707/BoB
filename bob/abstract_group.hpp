#ifndef BOB_ABSTRACT_GROUP
#define BOB_ABSTRACT_GROUP

#include "entity.hpp"

namespace bob
{
	class abstract_group
	{
		public:
			virtual ~abstract_group() = default;

			virtual void add(const entity handle) noexcept = 0;
			virtual void remove(const entity handle) noexcept = 0;
	};
};

#endif
