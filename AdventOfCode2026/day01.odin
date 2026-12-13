package main

import "core:fmt"
import "core:slice"
import "core:strings"
import "core:strconv"

main :: proc() {
    m: map[int]int
	input := #load("input.txt", string)
	for str in strings.split_lines_iterator(&input) do m[strconv.parse_int(str) or_continue] += 1
    ids := slice.map_keys(m) or_else panic("Error")
    counts := slice.map_values(m) or_else panic("Error")
	indices := slice.sort_with_indices(counts[:])
	slice.sort_from_permutation_indices(ids[:], indices)

	n := len(ids)
	fmt.println("Part 1:", ids[n-1] * ids[n-2] * ids[n-3])
	fmt.println("Part 2:", ids[0] * ids[1] * ids[2])
}