/*
 *  Copyright (c) 2025 The WebRTC project authors. All Rights Reserved.
 *
 *  Use of this source code is governed by a BSD-style license
 *  that can be found in the LICENSE file in the root of the source
 *  tree. An additional intellectual property rights grant can be found
 *  in the file PATENTS.  All contributing project authors may
 *  be found in the AUTHORS file in the root of the source tree.
 */

#include "logging/rtc_event_log/events/rtc_event_bwe_update_scream.h"

#include <cstdint>
#include <memory>

#include "absl/memory/memory.h"

namespace webrtc {

RtcEventBweUpdateScream::RtcEventBweUpdateScream(uint32_t ref_window_bytes,
                                                 uint32_t target_rate_kbps,
                                                 uint32_t smoothed_rtt,
                                                 uint32_t avg_queue_delay_ms,
                                                 uint32_t l4s_marked_permille)
    : ref_window_bytes_(ref_window_bytes),
      target_rate_kbps_(target_rate_kbps),
      smoothed_rtt_(smoothed_rtt),
      avg_queue_delay_ms_(avg_queue_delay_ms),
      l4s_marked_permille_(l4s_marked_permille) {}

RtcEventBweUpdateScream::~RtcEventBweUpdateScream() = default;

std::unique_ptr<RtcEventBweUpdateScream> RtcEventBweUpdateScream::Copy() const {
  return absl::WrapUnique(new RtcEventBweUpdateScream(*this));
}

}  // namespace webrtc
