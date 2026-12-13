package main

import "core:fmt"
import "core:strings"

main :: proc() {
	input := strings.split_lines(#load("input.txt"))
	m: map[[4]int]int

	for i in 0..<2 {
		total: int

		for line, y1 in input {
			for ch, x1 in line {
				for y2 in y1..<len(input) {
					for x2 in x1+1..<len(input[y2]) {
						if ch == '#' && input[y2][x2] == '#' {
							dx := x2 - x1
							dy := y2 - y1
							if i == 0 && dy != 0 do continue
							total += m[{x1 + dy, y1 - dx, dx, dy}]
							m[{x1, y1, dx, dy}] = 1
						}
					}
				}
			}
		}

		fmt.println("Part", i, total)
	}
}