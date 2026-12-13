#pragma once

#include <tgbm/api/common.hpp>

namespace tgbm::api {

struct answer_widget_query_request {
  /* Unique identifier for the query to be answered */
  String widget_query_id;
  /* Data to be returned to the widget, 0-1024 bytes */
  optional<String> data;

  using return_type = bool;
  static constexpr file_info_e file_info = file_info_e::no;
  static constexpr std::string_view api_method_name = "answerWidgetQuery";
  static constexpr http_method_e http_method = http_method_e::POST;

  void fill_nonfile_args(auto& body) const {
    body.arg("widget_query_id", widget_query_id);
    if (data)
      body.arg("data", *data);
  }
};

}  // namespace tgbm::api
