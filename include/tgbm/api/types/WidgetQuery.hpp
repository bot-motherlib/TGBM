#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*This object represents an incoming query from a widget in a message sent by the bot or via the bot. Use
 * answerWidgetQuery to answer the query. Each user can send at most 5 queries per 5 seconds to the bot from
 * all its widgets.*/
struct WidgetQuery {
  /* Unique identifier for this query */
  String id;
  /* Sender */
  box<User> from;
  /* Global identifier, uniquely corresponding to the chat to which the message with the widget was sent */
  String chat_instance;
  /* Type of the query */
  box<WidgetQueryType> type;
  /* Data of the query, 1-64 bytes */
  String data;
  /* Optional. Chat with the message containing the widget; omitted if the widget is in an inline message */
  box<Chat> chat;
  /* Optional. Identifier of the message containing the widget; omitted if the widget is in an inline message
   */
  optional<Integer> message_id;
  /* Optional. Identifier of the inline message containing the widget */
  optional<String> inline_message_id;
  /* Optional. For widgets in inline messages, type of the chat to which the message was sent. Can be either
   * “sender” for a private chat with the inline query sender, “private”, “group”, “supergroup”, or “channel”.
   */
  optional<String> chat_type;
  /* Optional. Unique identifier of the shared widget, which sent the query; omitted if the widget isn't
   * shared */
  optional<String> widget_id;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name)
        .case_("id", true)
        .case_("from", true)
        .case_("chat_instance", true)
        .case_("type", true)
        .case_("data", true)
        .or_default(false);
  }
};

}  // namespace tgbm::api
