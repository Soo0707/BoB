#ifndef BOB_GROUP_FIELD
#define BOB_GROUP_FIELD

#include "sparse_set.hpp"

namespace bob
{
	template <typename Component>
	class group_field
	{
		public:
			sparse_set<Component>* data;
	};
};

#endif
