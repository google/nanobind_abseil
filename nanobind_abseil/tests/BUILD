load("@rules_python//python:defs.bzl", "py_test")
load("@nanobind_bazel//:build_defs.bzl", "nanobind_extension")

package(
    default_applicable_licenses = ["//nanobind_abseil:license"],
    default_visibility = ["//visibility:private"],
    features = ["-use_header_modules"],
)

nanobind_extension(
    name = "_test_ext",
    testonly = True,
    srcs = ["_test_ext.cc"],
    deps = [
        "//nanobind_abseil:btree_map",
        "//nanobind_abseil:btree_set",
        "//nanobind_abseil:flat_hash_map",
        "//nanobind_abseil:flat_hash_set",
        "//nanobind_abseil:inlined_vector",
        "//nanobind_abseil:node_hash_map",
        "//nanobind_abseil:node_hash_set",
        "//nanobind_abseil:span",
        "//nanobind_abseil:status",
        "@com_google_absl//absl/container:btree",
        "@com_google_absl//absl/container:flat_hash_map",
        "@com_google_absl//absl/container:flat_hash_set",
        "@com_google_absl//absl/container:inlined_vector",
        "@com_google_absl//absl/container:node_hash_map",
        "@com_google_absl//absl/container:node_hash_set",
        "@com_google_absl//absl/types:span",
    ],
)

py_test(
    name = "test_nanobind_abseil",
    srcs = ["test_nanobind_abseil.py"],
    deps = [
        ":_test_ext",
        "@pypi//pytest:pkg",
    ],
)
