#pragma once

#include <tgbm/api/common.hpp>
#include <tgbm/api/types/Message.hpp>
#include <tgbm/api/types/MessageEntity.hpp>
#include <tgbm/api/types/ReplyParameters.hpp>

namespace tgbm::api {

struct send_widget_request {
  /* Unique identifier for the target chat or username of the target supergroup in the format @username */
  int_or_str chat_id;
  /* HTML code of the widget, 1-32768 bytes. The code must not exceed 4096 bytes when compressed by zlib with
   * the maximum compression level. */
  String html;
  /* Unique identifier for the target message thread (topic) of a forum; for forum supergroups and private
   * chats of bots with forum topic mode enabled only */
  optional<Integer> message_thread_id;
  /* Width of the widget in logical pixels; omit if the widget must occupy the whole width of the message
   * bubble. The width is clamped by the app to the range from 200 to the maximum width of the message bubble.
   */
  optional<Integer> width;
  /* Height of the widget in logical pixels; omit if the height of the widget isn't fixed. The height is
   * clamped by the app to the range 50-600. */
  optional<Integer> height;
  /* Public data of the widget, 0-1024 bytes, which will be available wherever the widget is shown. If the
   * widget is shared, then all messages with it will have the same public data. */
  optional<String> public_data;
  /* Data of the widget, which is specific to the message, 0-1024 bytes */
  optional<String> chat_data;
  /* Widget caption, 0-1024 characters after entities parsing */
  optional<String> caption;
  /* Mode for parsing entities in the widget caption. See formatting options for more details. */
  optional<String> parse_mode;
  /* A JSON-serialized list of special entities that appear in the caption, which can be specified instead of
   * parse_mode */
  optional<arrayof<MessageEntity>> caption_entities;
  /* Pass True if the caption must be shown above the widget */
  optional<bool> show_caption_above_media;
  /* Pass True to allow the widget to send queries to the bot */
  optional<bool> allow_queries;
  /* Pass True to create a shared widget, which can be sent again using the method sendSharedWidget */
  optional<bool> is_shared;
  /* Sends the message silently. Users will receive a notification with no sound. */
  optional<bool> disable_notification;
  /* Protects the contents of the sent message from forwarding and saving */
  optional<bool> protect_content;
  /* Pass True to allow up to 1000 messages per second, ignoring broadcasting limits for a fee of 0.1 Telegram
   * Stars per message. The relevant Stars will be withdrawn from the bot's balance. */
  optional<bool> allow_paid_broadcast;
  /* Unique identifier of the message effect to be added to the message; for private chats only */
  optional<String> message_effect_id;
  /* Description of the message to reply to */
  box<ReplyParameters> reply_parameters;
  /* Additional interface options. A JSON-serialized object for an inline keyboard, custom reply keyboard,
   * instructions to remove a reply keyboard or to force a reply from the user. */
  optional<reply_markup_t> reply_markup;

  using return_type = Message;
  static constexpr file_info_e file_info = file_info_e::no;
  static constexpr std::string_view api_method_name = "sendWidget";
  static constexpr http_method_e http_method = http_method_e::POST;

  void fill_nonfile_args(auto& body) const {
    body.arg("chat_id", chat_id);
    if (message_thread_id)
      body.arg("message_thread_id", *message_thread_id);
    body.arg("html", html);
    if (width)
      body.arg("width", *width);
    if (height)
      body.arg("height", *height);
    if (public_data)
      body.arg("public_data", *public_data);
    if (chat_data)
      body.arg("chat_data", *chat_data);
    if (caption)
      body.arg("caption", *caption);
    if (parse_mode)
      body.arg("parse_mode", *parse_mode);
    if (caption_entities)
      body.arg("caption_entities", *caption_entities);
    if (show_caption_above_media)
      body.arg("show_caption_above_media", *show_caption_above_media);
    if (allow_queries)
      body.arg("allow_queries", *allow_queries);
    if (is_shared)
      body.arg("is_shared", *is_shared);
    if (disable_notification)
      body.arg("disable_notification", *disable_notification);
    if (protect_content)
      body.arg("protect_content", *protect_content);
    if (allow_paid_broadcast)
      body.arg("allow_paid_broadcast", *allow_paid_broadcast);
    if (message_effect_id)
      body.arg("message_effect_id", *message_effect_id);
    if (reply_parameters)
      body.arg("reply_parameters", *reply_parameters);
    if (reply_markup)
      body.arg("reply_markup", *reply_markup);
  }
};

}  // namespace tgbm::api
