package main

import "core:fmt"
import "core:strconv"
import "core:strings"

Command :: struct {
	type: enum{Relative, Center},
	left: string,
	right: string,
	offset: [2]int
}

pos: map[string][2]int
cmd: map[string]Command

dfs :: proc(id: string) -> [2]int {
	if p, ok := pos[id]; ok {
		return p
	}

	c := cmd[id] or_else panic("Missing")
	if c.type == .Center {
		pos[id] = (dfs(c.left) + dfs(c.right)) / 2
	} else {
		pos[id] = dfs(c.left) + c.offset
	}

	return pos[id]
}

main :: proc() {
	input := #load("input.txt", string)
	for line in strings.split_lines_iterator(&input) {
		nums := strings.split(line, " is ")
		id := nums[0]

		if strings.starts_with(nums[1], "at") {
			pos_str := strings.split(nums[1][3:], ",")
			x := strconv.parse_int(pos_str[0]) or_else panic("Error")
			y := strconv.parse_int(pos_str[1]) or_else panic("Error")
			pos[id] = {x, y}
		} else if strings.starts_with(nums[1], "between") {
			between_str := strings.split(nums[1][8:], " and ")
			cmd[id] = {
				type = .Center,
				left = between_str[0],
				right = between_str[1],
			}
		} else {
			from_str := strings.split(nums[1], " from ")
			rel_str := strings.split(from_str[0], ",")
			x := strconv.parse_int(rel_str[0]) or_else panic("Error")
			y := strconv.parse_int(rel_str[1]) or_else panic("Error")
			cmd[id] = {
				type = .Relative,
				left = from_str[1],
				offset = {x,y},
			}
		}
	}

	fmt.println("Part 1: ", dfs("SHOVEL"))
}