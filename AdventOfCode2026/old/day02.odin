package main

import "core:os"
import "core:fmt"
import "core:slice"

cur, prev: int
pattern := [256]int{
	'r' = 0,
	'o' = 1,
	'y' = 2,
	'g' = 3,
	'b' = 4,
	'v' = 5,
}

main :: proc() {
	input := os.read_entire_file("input.txt", context.allocator) or_else panic("File not found")

	for i in 0..<2 {
		cur = 0
		if i == 1 do slice.sort_by_key(input, proc(c: u8) -> int {
			return 6 * (1 - int(c == 'r')) - pattern[c]
		})

		fmt.println(slice.reduce(input, 0, proc(sum: int, c: u8) -> int {
			prev, cur = cur, pattern[c]
			return sum + (cur - prev) %% 6 + int(cur == prev) * 6
		}))
	}
}