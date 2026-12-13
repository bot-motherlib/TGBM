#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*Represents the content of a message with a shared widget to be sent as the result of an inline query.
 * Currently, widgets can't be sent in response to inline queries in the production environment.*/
struct InputSharedWidgetMessageContent {
  /* Optional. Data of the widget, which is specific to the message, 0-1024 bytes */
  optional<String> chat_data;
  /* Optional. Widget caption, 0-1024 characters after entities parsing */
  optional<String> caption;
  /* Optional. Mode for parsing entities in the widget caption. See formatting options for more details. */
  optional<String> parse_mode;
  /* Optional. List of special entities that appear in the caption, which can be specified instead of
   * parse_mode */
  optional<arrayof<MessageEntity>> caption_entities;
  /* Optional. Pass True if the caption must be shown above the widget */
  optional<bool> show_caption_above_media;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).or_default(false);
  }
};

}  // namespace tgbm::api
