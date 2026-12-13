#pragma once

#include <tgbm/api/types/all_fwd.hpp>

namespace tgbm::api {

/*This object contains information about the quoted part of a message that is replied to by the given
 * message.*/
struct TextQuote {
  /* Text of the quoted part of a message that is replied to by the given message; may be empty if the quote
   * was chosen from a rich message */
  String text;
  /* Approximate quote position in the original message in UTF-16 code units as specified by the sender. For
   * quotes from rich messages, it is the position in the text formed by joining plain texts of all quotable
   * texts of the message, separated by line feeds. */
  Integer position;
  /* Optional. Special entities that appear in the quote. Currently, only bold, italic, underline,
   * strikethrough, spoiler, custom_emoji, and date_time entities are kept in quotes. */
  optional<arrayof<MessageEntity>> entities;
  /* Optional. Rich text of the quote if it was chosen from a rich message. May contain only plain text,
   * RichTextBold, RichTextItalic, RichTextUnderline, RichTextStrikethrough, RichTextSpoiler,
   * RichTextSubscript, RichTextSuperscript, RichTextDateTime, RichTextCustomEmoji,
   * RichTextMathematicalExpression, and arrays of them. */
  optional<arrayof<RichText>> rich_texts;
  /* Optional. True, if the quote was chosen manually by the message sender. Otherwise, the quote was added
   * automatically by the server. */
  optional<True> is_manual;

  consteval static bool is_mandatory_field(std::string_view name) {
    return string_switch<bool>(name).case_("text", true).case_("position", true).or_default(false);
  }
};

}  // namespace tgbm::api
