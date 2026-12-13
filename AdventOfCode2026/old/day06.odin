package main

import "core:fmt"
import "core:slice"
import "core:strconv"
import "core:strings"

adj: [4096][dynamic]int
dists: [4096]int = -1

dfs :: proc(i, d: int) {
	if d < dists[i] || dists[i] == -1 {
		dists[i] = d
		for nei in adj[i] {
			dfs(nei, d + 1)
		}
	}
}

main :: proc() {
	input := #load("input.txt", string)
	for line in strings.split_lines_iterator(&input) {
		nums := strings.split_multi(line, {"-", ","})
		u := strconv.parse_int(nums[0]) or_continue
		for str in nums[1:] {
			v := strconv.parse_int(str) or_continue
			append(&adj[u], v)
			append(&adj[v], u)
		}
	}

	corners: [dynamic]int
	for nei, i in adj {
		if len(nei) == 2 {
			if slice.max_index(dists[:]) != i {
				append(&corners, i)
			}
			dfs(i, 0)
		}
	}

	fmt.println("Part 1:", slice.max_index(dists[:]))

	dists = -1
	dfs(corners[0], 0)
	d0 := dists

	dists = -1
	dfs(corners[1], 0)
	d2 := dists

	L := d0[corners[1]]

	local_pos :: proc(id: int, d0, d2: ^[4096]int, L: int) -> [2]int {
		v := (d0[id] + d2[id] - L) / 2
		u := d0[id] - v
		return {u, v}
	}

	orient :: proc(p: [2]int, t: int) -> [2]int {
		switch t {
		case 0: return { p.x,  p.y}
		case 1: return { p.x, -p.y}
		case 2: return {-p.x,  p.y}
		case 3: return {-p.x, -p.y}
		case 4: return { p.y,  p.x}
		case 5: return { p.y, -p.x}
		case 6: return {-p.y,  p.x}
		case 7: return {-p.y, -p.x}
		}
		return {}
	}

	p1 := local_pos(1, &d0, &d2, L)
	p2 := local_pos(2, &d0, &d2, L)
	p3 := local_pos(3, &d0, &d2, L)
	p2026 := local_pos(2026, &d0, &d2, L)

	for t in 0..<8 {
		offset := {47, 30} - orient(p1, t)
		if orient(p2, t) + offset == {29, 59} && orient(p3, t) + offset == {56, 35} {
			fmt.println("Part 2:", orient(p2026, t) + offset)
		}
	}
}