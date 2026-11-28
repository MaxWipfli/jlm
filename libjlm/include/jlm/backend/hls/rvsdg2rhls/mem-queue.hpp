//
// Created by david on 7/2/21.
//

#ifndef JLM_BACKEND_HLS_RVSDG2RHLS_MEM_QUEUE_HPP
#define JLM_BACKEND_HLS_RVSDG2RHLS_MEM_QUEUE_HPP

#include <jlm/ir/RvsdgModule.hpp>
#include <jlm/ir/hls/hls.hpp>

namespace jlm{
	namespace hls{

		void
		mem_queue(jive::region *region, const AddrQueueConfig &config = AddrQueueConfig());

		void
		mem_queue(jlm::RvsdgModule &rm, const AddrQueueConfig &config = AddrQueueConfig());
	}
}
#endif //JLM_BACKEND_HLS_RVSDG2RHLS_MEM_QUEUE_HPP
