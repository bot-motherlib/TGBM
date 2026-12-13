#pragma once

#include <tgbm/api/common.hpp>
#include <tgbm/api/types/MessageEntity.hpp>

namespace tgbm::api {

struct verify_chat_request {
  /* Unique identifier for the target chat or username of the target bot, supergroup, or channel in the format
   * @username. Channel direct messages chats can't be verified. */
  int_or_str chat_id;
  /* Custom description for the verification; 0-70 characters. Must be empty if the organization isn't allowed
   * to provide a custom verification description. */
  optional<String> custom_description;
  /* Mode for parsing entities in the custom description. See formatting options for more details. Only
   * “text_link” entities are supported. */
  optional<String> custom_description_parse_mode;
  /* A JSON-serialized list of special entities that appear in the custom description, which can be specified
   * instead of custom_description_parse_mode. Only “text_link” entities are supported. */
  optional<arrayof<MessageEntity>> custom_description_entities;

  using return_type = bool;
  static constexpr file_info_e file_info = file_info_e::no;
  static constexpr std::string_view api_method_name = "verifyChat";
  static constexpr http_method_e http_method = http_method_e::POST;

  void fill_nonfile_args(auto& body) const {
    body.arg("chat_id", chat_id);
    if (custom_description)
      body.arg("custom_description", *custom_description);
    if (custom_description_parse_mode)
      body.arg("custom_description_parse_mode", *custom_description_parse_mode);
    if (custom_description_entities)
      body.arg("custom_description_entities", *custom_description_entities);
  }
};

}  // namespace tgbm::api
