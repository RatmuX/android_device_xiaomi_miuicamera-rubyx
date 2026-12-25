/*
 * Copyright (C) 2023 The LineageOS Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

void _ZN7android18BnProducerListener16onBufferDetachedEi(int slot) {
    (void)slot;
}

// android-17.0.0_r2 added a buffer ID list to BnProducerListener::onBuffersDiscarded(). The
// previous overload was an empty default implementation.
void _ZN7android18BnProducerListener18onBuffersDiscardedERKNSt3__16vectorIiNS1_9allocatorIiEEEE(
        void* thisptr, const void* slots) {
    (void)thisptr;
    (void)slots;
}
