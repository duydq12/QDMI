//
// Created by ubuntu on 22/08/2025.
//

#pragma once

#include <string>

namespace utils {

/**
 * @brief Sends an HTTP POST request.
 * @param host The target host URL.
 * @param path The endpoint path.
 * @param payload The data to send.
 * @param content_type The content type of the payload.
 * @return The server's response body or an error string.
 */
std::string SendHttpPost(const std::string &host, const std::string &path,
                         const std::string &payload,
                         const std::string &content_type);

} // namespace utils