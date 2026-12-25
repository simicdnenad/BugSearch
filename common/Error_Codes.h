#pragma once

#include <stdint.h>

namespace landscape {

	enum class EFileOpenErrors :uint8_t {
		ALL_SUCCESSFULL = 0x00U,
		DEBUG_FAIL = 0x01U,
		LANDSCAPE_FAIL = 0x02U,
		BUG_FAIL = 0x03U,
		LANDSCAPE_FILE_EMPTY = 0x04U,
		BUG_FILE_EMPTY = 0x05U,
	};
}
