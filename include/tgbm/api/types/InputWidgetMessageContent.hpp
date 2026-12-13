#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*Represents the content of a message with an HTML widget to be sent as the result of an inline query.
 * Currently, widgets can't be sent in response to inline queries in the production environment.*/
struct InputWidgetMessageContent {
  /* Optional. Width of the widget in logical pixels; omit if the widget must occupy the whole width of the
   * message bubble. The width is clamped by the app to the range from 200 to the maximum width of the message
   * bubble. */
  optional<Integer> width;
  /* Optional. Height of the widget in logical pixels; omit if the height of the widget isn't fixed. The
   * height is clamped by the app to the range 50-600. */
  optional<Integer> height;
  /* Optional. Public data of the widget, 0-1024 bytes, which will be available wherever the widget is shown.
   * If the widget is shared, then all messages with it will have the same public data. */
  optional<String> public_data;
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
  /* Optional. Pass True to allow the widget to send queries to the bot */
  optional<bool> allow_queries;
  /* Optional. Pass True to create a shared widget. Each message sent from the result creates a separate
   * shared widget, whose identifier is received by the bot only in the field widget_id of queries from the
   * widget. To send an existing shared widget in response to an inline query, use
   * InputSharedWidgetMessageContent instead. */
  optional<bool> is_shared;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).or_default(false);
  }
};

}  // namespace tgbm::api
