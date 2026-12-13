#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*This object describes an HTML widget.*/
struct Widget {
  /* HTML code of the widget */
  String html;
  /* Optional. Unique identifier of the shared widget, which can be used to send the widget again using the
   * method sendSharedWidget; omitted if the widget isn't shared */
  optional<String> id;
  /* Optional. Width of the widget in logical pixels; omitted if the widget must occupy the whole width of the
   * message bubble */
  optional<Integer> width;
  /* Optional. Height of the widget in logical pixels; omitted if the height of the widget isn't fixed */
  optional<Integer> height;
  /* Optional. Public data of the widget, which is available wherever the widget is shown. All messages with a
   * shared widget have the same public data. */
  optional<String> public_data;
  /* Optional. Data of the widget, which is specific to the message */
  optional<String> chat_data;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).case_("html", true).or_default(false);
  }
};

}  // namespace tgbm::api
