#pragma once

#include <hidi/http_body.hpp>
#include <hidi/utils/byte_vector.hpp>

#include <string>
#include <string_view>

namespace tgbm {

using hidi::bytes_t;

struct http_body {
  std::string content_type;
  hidi::http_body data;

  std::string_view strview() const noexcept {
    return {(const char*)data.data(), data.size()};
  }
};

}  // namespace tgbm
