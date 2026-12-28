# Decompilation Progress

- **Target**: `WowClassic.exe` (`43f407c7915602d1...`)
- **Matched functions (100% byte-exact)**: 90294 / 244542 (36.92%)
- **Matched bytes (100% byte-exact)**: 11446658 / 41782234 (27.40%)
- **Logic-verified equivalent**: 0 functions (0 bytes -> **27.40%** total rebuilt)
- **Work in progress**: 123734 functions (23539974 bytes)

## Top Modules / Blocks

| Unit | Functions | Bytes | Matched | WIP |
| --- | ---: | ---: | ---: | ---: |
| `` | 1479 | 277805 | 43 | 0 |
| `src/bnet/aes_gcm.cpp` | 41 | 11688 | 41 | 0 |
| `src/bnet/bgs_flatbuf_senders.cpp` | 18 | 4313 | 18 | 0 |
| `src/bnet/bgs_notify_senders.cpp` | 24 | 3313 | 24 | 0 |
| `src/bnet/bgs_rpc_stubs.cpp` | 70 | 18122 | 70 | 0 |
| `src/bnet/descriptor_options.cpp` | 3 | 5820 | 3 | 0 |
| `src/bnet/generated/bgs/low/pb/client/account_types.pb.cc` | 1 | 1527 | 1 | 0 |
| `src/bnet/generated/bgs/low/pb/client/club_request.pb.cc` | 1 | 3666 | 1 | 0 |
| `src/bnet/generated/bgs/low/pb/client/connection_service.pb.cc` | 1 | 498 | 1 | 0 |
| `src/bnet/proto_merge.cpp` | 37 | 19865 | 37 | 0 |
| `src/bnet/proto_merge_ext.cpp` | 17 | 10617 | 17 | 0 |
| `src/bnet/proto_merge_oneof.cpp` | 9 | 9689 | 9 | 0 |
| `src/bnet/proto_merge_types.cpp` | 15 | 15440 | 15 | 0 |
| `src/bnet/proto_merge_wire.cpp` | 10 | 8668 | 10 | 0 |
| `src/bnet/repeated_field.cpp` | 14 | 5051 | 14 | 0 |
| `src/core/blz_containers.cpp` | 7555 | 1589527 | 7555 | 0 |
| `src/core/blz_fnv_pack2` | 1 | 271 | 1 | 0 |
| `src/core/blz_make_shared` | 5 | 800 | 5 | 0 |
| `src/core/blz_objpool` | 10 | 1760 | 10 | 0 |
| `src/core/dynamic_string.cpp` | 15 | 1739 | 15 | 0 |
| `src/core/function_map_dtor.cpp` | 3 | 436 | 3 | 0 |
| `src/core/sort_algorithms.cpp` | 67 | 14848 | 67 | 0 |
| `src/core/stl_and_engine` | 18 | 1003 | 18 | 0 |
| `src/core/stl_blz_pack4` | 11 | 469 | 11 | 0 |
| `src/core/stl_blz_strides` | 7 | 542 | 7 | 0 |
| `src/core/stl_maps_deques` | 2 | 649 | 2 | 0 |
| `src/core/stl_vectors` | 1 | 30 | 1 | 0 |
| `src/data/async_streamer.cpp` | 1 | 179 | 1 | 0 |
| `src/data/data_od_island.cpp` | 104 | 10642 | 104 | 0 |
| `src/data/dbc_types.cpp` | 70 | 14097 | 70 | 0 |
| `src/data/error_dispatch.cpp` | 197 | 67838 | 197 | 0 |
| `src/data/field_registry.cpp` | 7 | 9032 | 7 | 0 |
| `src/data/free_list.cpp` | 22 | 9079 | 22 | 0 |
| `src/data/mem_shared_ptr.cpp` | 1 | 187 | 1 | 0 |
| `src/data/metric_set.cpp` | 8 | 3931 | 8 | 0 |
| `src/data/state_apply.cpp` | 1 | 3209 | 1 | 0 |
| `src/data/telemetry_context.cpp` | 4 | 6698 | 4 | 0 |
| `src/data/telemetry_events.cpp` | 5 | 10458 | 5 | 0 |
| `src/data/telemetry_extensions.cpp` | 2 | 1614 | 2 | 0 |
| `src/data/telemetry_net_events.cpp` | 1 | 3144 | 1 | 0 |
| ... (1361 more blocks in `progress.json`) | | | | |
