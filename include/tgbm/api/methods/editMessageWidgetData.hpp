#pragma once

#include <tgbm/api/common.hpp>

namespace tgbm::api {

struct edit_message_widget_data_request {
  /* Required if inline_message_id is not specified. Unique identifier for the target chat or username of the
   * target supergroup in the format @username. */
  optional<int_or_str> chat_id;
  /* Required if inline_message_id is not specified. Identifier of the message with the widget. */
  optional<Integer> message_id;
  /* Required if chat_id and message_id are not specified. Identifier of the inline message. */
  optional<String> inline_message_id;
  /* New public data of the widget, 0-1024 bytes; pass an empty string to remove the public data. If omitted,
   * then the public data isn't changed. */
  optional<String> public_data;
  /* New data of the widget, which is specific to the message, 0-1024 bytes; pass an empty string to remove
   * the data. If omitted, then the data isn't changed. */
  optional<String> chat_data;

  using return_type = bool;
  static constexpr file_info_e file_info = file_info_e::no;
  static constexpr std::string_view api_method_name = "editMessageWidgetData";
  static constexpr http_method_e http_method = http_method_e::POST;

  void fill_nonfile_args(auto& body) const {
    if (chat_id)
      body.arg("chat_id", *chat_id);
    if (message_id)
      body.arg("message_id", *message_id);
    if (inline_message_id)
      body.arg("inline_message_id", *inline_message_id);
    if (public_data)
      body.arg("public_data", *public_data);
    if (chat_data)
      body.arg("chat_data", *chat_data);
  }
};

}  // namespace tgbm::api
