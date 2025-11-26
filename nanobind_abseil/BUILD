# nanobind_abseil: Nanobind bindings for absl types.

load("@rules_license//rules:license.bzl", "license")

package(
    default_applicable_licenses = ["//nanobind_abseil:license"],
    default_compatible_with = [],
    default_visibility = ["//visibility:public"],
    features = ["-use_header_modules"],
)

license(name = "license")

licenses(["notice"])

exports_files(["LICENSE"])

COPTS = [
    "-fexceptions",
]

cc_library(
    name = "btree_map",
    hdrs = ["btree_map.h"],
    copts = COPTS,
    deps = [
        "@com_google_absl//absl/container:btree",
        "@nanobind",
    ],
)

cc_library(
    name = "btree_set",
    hdrs = ["btree_set.h"],
    copts = COPTS,
    deps = [
        "@com_google_absl//absl/container:btree",
        "@nanobind",
    ],
)

cc_library(
    name = "flat_hash_map",
    hdrs = ["flat_hash_map.h"],
    copts = COPTS,
    deps = [
        "@com_google_absl//absl/container:flat_hash_map",
        "@nanobind",
    ],
)

cc_library(
    name = "flat_hash_set",
    hdrs = ["flat_hash_set.h"],
    copts = COPTS,
    deps = [
        "@com_google_absl//absl/container:flat_hash_set",
        "@nanobind",
    ],
)

cc_library(
    name = "inlined_vector",
    hdrs = ["inlined_vector.h"],
    copts = COPTS,
    deps = [
        "@com_google_absl//absl/container:inlined_vector",
        "@nanobind",
    ],
)

cc_library(
    name = "node_hash_map",
    hdrs = ["node_hash_map.h"],
    copts = COPTS,
    deps = [
        "@com_google_absl//absl/container:node_hash_map",
        "@nanobind",
    ],
)

cc_library(
    name = "node_hash_set",
    hdrs = ["node_hash_set.h"],
    copts = COPTS,
    deps = [
        "@com_google_absl//absl/container:node_hash_set",
        "@nanobind",
    ],
)

cc_library(
    name = "span",
    hdrs = ["span.h"],
    copts = COPTS,
    deps = [
        "@com_google_absl//absl/types:span",
        "@nanobind",
    ],
)

cc_library(
    name = "status",
    hdrs = ["status.h"],
    copts = COPTS,
    deps = [
        "@com_google_absl//absl/status",
        "@nanobind",
    ],
)
