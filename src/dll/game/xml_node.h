// Handle over a node in the engine's in-memory SaveXML DOM tree.

#pragma once

#include "game/handle.h"

#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace action_based_trade_restriction::game {

class XmlNode : public Handle {
public:
    using Handle::Handle;

    // A new element node, built by X4Native as the game builds one.
    static std::optional<XmlNode> create(std::int32_t element);

    // The node's SaveXML element number, or 0 for text/null nodes.
    std::int32_t element() const;
    std::vector<XmlNode> children() const;
    std::optional<std::string> attribute(std::int32_t attribute_id) const;

    void set_attribute(std::int32_t attribute_id, const std::string& value) const;

    // Appends `child`, which the game owns from then on. False when it is not appended.
    bool append(XmlNode child) const;

    // Frees a node from create that was never appended, with everything under it.
    void destroy() const;
};

}  // namespace action_based_trade_restriction::game
