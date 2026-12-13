#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*This object represents an incoming query from a forwarded message with a shared widget created by the bot.
 * Use answerWidgetQuery to answer the query. Each user can send at most 5 queries per 5 seconds to the bot
 * from all its widgets.*/
struct SharedWidgetQuery {
  /* Unique identifier for this query */
  String id;
  /* Sender */
  box<User> from;
  /* Type of the query */
  box<WidgetQueryType> type;
  /* Data of the query, 1-64 bytes */
  String data;
  /* Unique identifier of the shared widget, which sent the query */
  String widget_id;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name)
        .case_("id", true)
        .case_("from", true)
        .case_("type", true)
        .case_("data", true)
        .case_("widget_id", true)
        .or_default(false);
  }
};

}  // namespace tgbm::api
