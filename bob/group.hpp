#ifndef BOB_GROUP
#define BOB_GROUP

#include <cstddef>

#include "entity.hpp"
#include "sparse_set.hpp"
#include "abstract_group.hpp"
#include "group_field.hpp"

namespace bob
{
	template <typename... Components>
	class group final :
		public abstract_group,
		public group_field<Components>...
	{
		public:
			group(sparse_set<Components>*... ptr) :
				m_Size(0)
			{
				(this->m_SetContainerPtr<Components>(ptr), ...);
			}

			template <typename T>
			sparse_set<T>& container() noexcept
			{
				return *(static_cast<group_field<T>*>(this)->data);
			}
			
			void add_callback(const entity handle) noexcept override
			{
				const bool valid = (this->container<Components>().has(handle) && ...);

				if (valid)
				{
					this->m_Size++;
					(this->container<Components>().shift(handle, this->m_Size - 1), ...);
				}
			}

			void remove_callback(const entity handle) noexcept override
			{
				const bool valid = (this->container<Components>().has(handle) && ...);

				if (valid)
				{
					(this->container<Components>().shift(handle, this->m_Size - 1), ...);
					this->m_Size--;
				}
			}

			size_t size() const noexcept
			{
				return this->m_Size;
			}

		private:
			template <typename T>
			void m_SetContainerPtr(sparse_set<T>* ptr) noexcept
			{
				static_cast<group_field<T>*>(this)->data = ptr;
			}

			size_t m_Size;
	};
};

#endif
