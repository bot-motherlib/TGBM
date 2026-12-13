#pragma once

#include <tgbm/api/common.hpp>
#include <tgbm/api/types/ChatShareThemeBackdrops.hpp>

namespace tgbm::api {

struct get_chat_share_theme_backdrops_request {
  using return_type = ChatShareThemeBackdrops;
  static constexpr file_info_e file_info = file_info_e::no;
  static constexpr std::string_view api_method_name = "getChatShareThemeBackdrops";
  static constexpr http_method_e http_method = http_method_e::GET;
};

}  // namespace tgbm::api
