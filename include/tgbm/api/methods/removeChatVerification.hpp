#pragma once

#include <tgbm/api/common.hpp>

namespace tgbm::api {

struct remove_chat_verification_request {
  /* Unique identifier for the target chat or username of the target bot, supergroup, or channel in the format
   * @username */
  int_or_str chat_id;

  using return_type = bool;
  static constexpr file_info_e file_info = file_info_e::no;
  static constexpr std::string_view api_method_name = "removeChatVerification";
  static constexpr http_method_e http_method = http_method_e::POST;

  void fill_nonfile_args(auto& body) const {
    body.arg("chat_id", chat_id);
  }
};

}  // namespace tgbm::api
