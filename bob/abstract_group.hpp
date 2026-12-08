/*
 * Copyright (c) 2026 Soo0707
 *
 * This software is provided 'as-is', without any express or implied warranty.
 * Use of this software is governed by the zlib license. 
 * See the LICENSE file in the project root for full license text.
 */

#ifndef BOB_ABSTRACT_GROUP
#define BOB_ABSTRACT_GROUP

#include "entity.hpp"

namespace bob
{
	class abstract_group
	{
		public:
			virtual ~abstract_group() = default;

			virtual void add_callback(const entity handle) noexcept = 0;
			virtual void remove_callback(const entity handle) noexcept = 0;
	};
};

#endif
