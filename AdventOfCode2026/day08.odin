package main

import "core:fmt"
import "core:strconv"
import "core:strings"

pattern: string

find :: proc(i: int) -> int {
	if i <= len(pattern) do return i

	for n in 1..<100_000_000 {
		size := n * (n + 1) / 2 + len(pattern)
		if i <= size do return find(size + n - i)
	}

	panic("Error")
}

main :: proc() {
	input := strings.split_lines(#load("input.txt"))
	start := (strconv.parse_int(input[1][16:]) or_else panic("Error"))
	end   := (strconv.parse_int(input[2][17:]) or_else panic("Error")) + start
	pattern = input[0][6:]

	fmt.print("Part 1: ")
	for i in start..<end {
		index := find(i)
		fmt.print(pattern[index-1:index])
	}

	fmt.print("\nPart 2: ")
	for i in start+1e14..<end+1e14 {
		index := find(i)
		fmt.print(pattern[index-1:index])
	}
}