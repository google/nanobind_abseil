# Copyright 2025 Google LLC
#
# Licensed under the Apache License, Version 2.0 (the "License");
# you may not use this file except in compliance with the License.
# You may obtain a copy of the License at
#
#     http://www.apache.org/licenses/LICENSE-2.0
#
# Unless required by applicable law or agreed to in writing, software
# distributed under the License is distributed on an "AS IS" BASIS,
# WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
# See the License for the specific language governing permissions and
# limitations under the License.


"""Tests for nanobind_abseil."""

import sys

import pytest

from nanobind_abseil.tests import _test_ext


@pytest.mark.parametrize(
    "elements_of_sequence",
    [
        _test_ext.elements_of_inlined_vector,
        _test_ext.elements_of_span,
    ],
)
@pytest.mark.parametrize(
    "values",
    [
        [],
        [2, 47, 2, 305],
        list(range(20)),
    ],
)
def test_sequence_to_python(elements_of_sequence, values):
  y = elements_of_sequence(values)
  assert isinstance(y, list)
  assert y == values


@pytest.mark.parametrize(
    "values",
    [
        [],
        [2, 47, 2, 305],
        list(range(20)),
    ],
)
def test_inlined_vector_from_python(values):
  x = _test_ext.make_inlined_vector(values)
  assert isinstance(x, list)
  assert x == values


def test_span_from_python():
  x = _test_ext.make_span()
  assert isinstance(x, list)
  assert x == [1, 2, 3, 4]


@pytest.mark.parametrize(
    "elements_of_set",
    [
        _test_ext.elements_of_flat_hash_set,
        _test_ext.elements_of_node_hash_set,
        _test_ext.elements_of_btree_set,
    ],
)
@pytest.mark.parametrize(
    "values",
    [
        [],
        [2, 47, 305],
    ],
)
def test_set_to_python(elements_of_set, values):
  values = set(values)
  x = elements_of_set(values)
  assert set(x) == values


@pytest.mark.parametrize(
    "make_set",
    [
        _test_ext.make_flat_hash_set,
        _test_ext.make_node_hash_set,
        _test_ext.make_btree_set,
    ],
)
@pytest.mark.parametrize(
    "values",
    [
        [],
        [2, 47, 2, 305, 47],
    ],
)
def test_set_from_python(make_set, values):
  x = make_set(values)
  assert isinstance(x, set)
  assert x == set(values)


@pytest.mark.parametrize(
    "elements_of_dict",
    [
        _test_ext.elements_of_flat_hash_map,
        _test_ext.elements_of_node_hash_map,
        _test_ext.elements_of_btree_map,
    ],
)
@pytest.mark.parametrize(
    "values",
    [
        [],
        [(2, 3), (47, 2), (305, 47)],
    ],
)
def test_dict_to_python(elements_of_dict, values):
  values = dict(values)
  x = elements_of_dict(values)
  assert dict(x) == values


@pytest.mark.parametrize(
    "make_dict",
    [
        _test_ext.make_flat_hash_map,
        _test_ext.make_node_hash_map,
        _test_ext.make_btree_map,
    ],
)
@pytest.mark.parametrize(
    "values",
    [
        [],
        [(2, 3), (47, 2), (305, 47)],
    ],
)
def test_dict_from_python(make_dict, values):
  x = make_dict(values)
  assert isinstance(x, dict)
  assert x == dict(values)


def test_return_ok_status():
  assert _test_ext.return_ok_status() is None


def test_return_not_ok_status():
  with pytest.raises(RuntimeError, match="absl::Status not ok: INTERNAL: test error"):
    _test_ext.return_not_ok_status()



def test_accept_status():
  # The type caster for absl::Status does not support converting from
  # Python to C++.
  with pytest.raises(TypeError, match="incompatible function arguments"):
    _test_ext.accept_status(None)


if __name__ == "__main__":
  sys.exit(pytest.main(sys.argv[1:]))
