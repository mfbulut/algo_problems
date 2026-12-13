package main

import "core:fmt"
import "core:slice"
import "core:strings"

solve :: proc(input: []string) -> int {
	return slice.reduce(input, 0, proc(sum: int, line: string) -> int {
		outer: for count in 1..=len(line) {
			arr: [1024*32]rune

			for c, i in line {
				if c == '?' {
					continue
				}

				if arr[i % count] == 0 {
					arr[i % count] = c
					continue
				}

				if arr[i % count] != c {
					continue outer
				}
			}

			return sum + count
		}
		return sum
	})
}

main :: proc() {
	input := strings.split_lines(#load("input.txt"))
	fmt.println("Part 1:", solve(input))
	fmt.println("Part 2:", solve({strings.concatenate(input[:])}))
}