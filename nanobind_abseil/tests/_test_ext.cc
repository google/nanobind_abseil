/* Copyright 2025 Google LLC

Licensed under the Apache License, Version 2.0 (the "License");
you may not use this file except in compliance with the License.
You may obtain a copy of the License at

    http://www.apache.org/licenses/LICENSE-2.0

Unless required by applicable law or agreed to in writing, software
distributed under the License is distributed on an "AS IS" BASIS,
WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
See the License for the specific language governing permissions and
limitations under the License.
==============================================================================*/

#include "absl/container/btree_map.h"
#include "absl/container/btree_set.h"
#include "absl/container/flat_hash_map.h"
#include "absl/container/flat_hash_set.h"
#include "absl/container/inlined_vector.h"
#include "absl/container/node_hash_map.h"
#include "absl/container/node_hash_set.h"
#include "absl/types/span.h"
#include "nanobind/nanobind.h"
#include "nanobind/stl/pair.h"  // IWYU pragma: keep
#include "nanobind/stl/vector.h"  // IWYU pragma: keep
#include "nanobind_abseil/btree_map.h"       // IWYU pragma: keep
#include "nanobind_abseil/btree_set.h"       // IWYU pragma: keep
#include "nanobind_abseil/flat_hash_map.h"   // IWYU pragma: keep
#include "nanobind_abseil/flat_hash_set.h"   // IWYU pragma: keep
#include "nanobind_abseil/inlined_vector.h"  // IWYU pragma: keep
#include "nanobind_abseil/node_hash_map.h"   // IWYU pragma: keep
#include "nanobind_abseil/node_hash_set.h"   // IWYU pragma: keep
#include "nanobind_abseil/span.h"
#include "nanobind_abseil/status.h"
            // IWYU pragma: keep

namespace nb = nanobind;
template <typename Container>
Container MakeContainer(
    const std::vector<typename Container::value_type>& elements) {
  return Container(elements.begin(), elements.end());
}

template <typename Container>
std::vector<typename Container::value_type> ElementsOfContainer(
    const Container& c) {
  return std::vector<typename Container::value_type>(c.begin(), c.end());
}

absl::Span<int const> MakeSpan() {
  static std::array<int, 4> elements = {1, 2, 3, 4};
  return elements;
}

absl::Status ReturnOkStatus() { return absl::OkStatus(); }

absl::Status ReturnNotOkStatus() {
  return absl::InternalError("test error");
}

void AcceptStatus(absl::Status status) { (void)status; }

namespace nanobind_abseil {

NB_MODULE(_test_ext, m) {
  m.def("make_inlined_vector", &MakeContainer<absl::InlinedVector<int, 4>>);
  m.def("make_flat_hash_map", &MakeContainer<absl::flat_hash_map<int, int>>);
  m.def("make_flat_hash_set", &MakeContainer<absl::flat_hash_set<int>>);
  m.def("make_node_hash_map", &MakeContainer<absl::node_hash_map<int, int>>);
  m.def("make_node_hash_set", &MakeContainer<absl::node_hash_set<int>>);
  m.def("make_btree_map", &MakeContainer<absl::btree_map<int, int>>);
  m.def("make_btree_set", &MakeContainer<absl::btree_set<int>>);
  m.def("make_span", &MakeSpan);
  m.def("return_ok_status", &ReturnOkStatus);
  m.def("return_not_ok_status", &ReturnNotOkStatus);
  m.def("accept_status", &AcceptStatus);
  m.def("elements_of_inlined_vector",
        &ElementsOfContainer<absl::InlinedVector<int, 4>>);
  m.def("elements_of_flat_hash_map",
        &ElementsOfContainer<absl::flat_hash_map<int, int>>);
  m.def("elements_of_flat_hash_set",
        &ElementsOfContainer<absl::flat_hash_set<int>>);
  m.def("elements_of_node_hash_map",
        &ElementsOfContainer<absl::node_hash_map<int, int>>);
  m.def("elements_of_node_hash_set",
        &ElementsOfContainer<absl::node_hash_set<int>>);
  m.def("elements_of_btree_map",
        &ElementsOfContainer<absl::btree_map<int, int>>);
  m.def("elements_of_btree_set", &ElementsOfContainer<absl::btree_set<int>>);
  m.def("elements_of_span", &ElementsOfContainer<absl::Span<int const>>);
}

}  // namespace nanobind_abseil
