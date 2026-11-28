// SPDX-License-Identifier: BSD-2-Clause-Patent
#pragma once

// Linux GPT metadata for /dev/disk/by-partlabel/UniXNU on this DBY-W09.
// PARTUUID d01fb686-c54c-4b4f-bd34-716da9204c38 in GPT on-disk byte order.
static constexpr uint8_t kDbyRootGuid[] = {
  0x86, 0xb6, 0x1f, 0xd0, 0x4c, 0xc5, 0x4f, 0x4b,
  0xbd, 0x34, 0x71, 0x6d, 0xa9, 0x20, 0x4c, 0x38,
};
static constexpr RootPartition kDbyRootPartition = {"UniXNU", kDbyRootGuid, 4478464, 17585663};
