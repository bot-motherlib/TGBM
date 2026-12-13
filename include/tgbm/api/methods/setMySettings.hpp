#pragma once

#include <tgbm/api/common.hpp>

namespace tgbm::api {

struct set_my_settings_request {
  /* Pass True to enable inline mode for the bot or False to disable it */
  optional<bool> supports_inline_queries;
  /* New placeholder for inline queries, which is shown in the input field after the bot's username. Pass an
   * empty string to use the default placeholder. */
  optional<String> inline_query_placeholder;
  /* Pass True to request the location of the user with every inline query to the bot or False to stop
   * requesting it */
  optional<bool> needs_inline_query_location;
  /* Denominator of the share of chosen inline results received by the bot; the bot receives 1 out of
   * inline_feedback_share_denominator chosen results. Must be one of 1, 10, 100, or 1000. Pass 0 to stop
   * receiving chosen inline results. */
  optional<Integer> inline_feedback_share_denominator;
  /* Pass True to allow adding the bot to groups or False to disallow it */
  optional<bool> can_join_groups;
  /* Pass True to disable privacy mode for the bot or False to enable it */
  optional<bool> can_read_all_group_messages;
  /* Pass True to allow connecting the bot to user accounts to manage them or False to disallow it */
  optional<bool> can_connect_to_business;
  /* Pass True to allow creating other bots that will be controlled by the bot or False to disallow it */
  optional<bool> can_manage_bots;
  /* Pass True to allow guest queries to the bot from chats it isn't a member of or False to disallow them */
  optional<bool> supports_guest_queries;
  /* Pass True to allow assigning the bot to process join request queries or False to disallow it */
  optional<bool> supports_join_request_queries;
  /* Pass True to enable forum topic mode in private chats with the bot or False to disable it */
  optional<bool> has_topics_enabled;
  /* Pass True to allow users to create and delete topics in private chats with the bot or False to disallow
   * it */
  optional<bool> allows_users_to_create_topics;
  /* Pass True to show topics in private chats with the bot in a sidebar or False to stop showing them in a
   * sidebar */
  optional<bool> has_topic_sidebar;
  /* Pass True to allow the bot to communicate with other bots in groups, private chats, and through business
   * accounts or False to disallow it */
  optional<bool> can_communicate_with_bots;
  /* Mode in which the bot receives callback queries from buttons in messages sent by the bot. Must be one of
   * “default” (the field message is always used and contains an InaccessibleMessage if the message is
   * inaccessible to the bot), “auto” (the field inline_message_id is used instead of the field message if the
   * message is inaccessible to the bot; the field message can still contain an inaccessible message if the
   * message has just been deleted), or “inline” (the field inline_message_id is always used instead of the
   * field message). */
  optional<String> callback_query_mode;

  using return_type = bool;
  static constexpr file_info_e file_info = file_info_e::no;
  static constexpr std::string_view api_method_name = "setMySettings";
  static constexpr http_method_e http_method = http_method_e::POST;

  void fill_nonfile_args(auto& body) const {
    if (supports_inline_queries)
      body.arg("supports_inline_queries", *supports_inline_queries);
    if (inline_query_placeholder)
      body.arg("inline_query_placeholder", *inline_query_placeholder);
    if (needs_inline_query_location)
      body.arg("needs_inline_query_location", *needs_inline_query_location);
    if (inline_feedback_share_denominator)
      body.arg("inline_feedback_share_denominator", *inline_feedback_share_denominator);
    if (can_join_groups)
      body.arg("can_join_groups", *can_join_groups);
    if (can_read_all_group_messages)
      body.arg("can_read_all_group_messages", *can_read_all_group_messages);
    if (can_connect_to_business)
      body.arg("can_connect_to_business", *can_connect_to_business);
    if (can_manage_bots)
      body.arg("can_manage_bots", *can_manage_bots);
    if (supports_guest_queries)
      body.arg("supports_guest_queries", *supports_guest_queries);
    if (supports_join_request_queries)
      body.arg("supports_join_request_queries", *supports_join_request_queries);
    if (has_topics_enabled)
      body.arg("has_topics_enabled", *has_topics_enabled);
    if (allows_users_to_create_topics)
      body.arg("allows_users_to_create_topics", *allows_users_to_create_topics);
    if (has_topic_sidebar)
      body.arg("has_topic_sidebar", *has_topic_sidebar);
    if (can_communicate_with_bots)
      body.arg("can_communicate_with_bots", *can_communicate_with_bots);
    if (callback_query_mode)
      body.arg("callback_query_mode", *callback_query_mode);
  }
};

}  // namespace tgbm::api
