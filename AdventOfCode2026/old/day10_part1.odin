package main

import "core:fmt"
import "core:strings"
import "core:container/queue"

main :: proc() {
	regions := strings.split_after(#load("input.txt"), "\n\n")
	q: queue.Queue([2]int)
	queue.init(&q)

	res := 1
	for region in regions {
		input := strings.split_lines(region)
		w, h := len(input[0]), len(input)

		cost: map[[2]int]int
		visited: map[[2]int]bool

		for &line, y in input {
			for c, x in line {
				if c == '@' {
					queue.push_back(&q, {x, y})
				}
			}
		}

		sum := 0
		for queue.len(q) > 0 {
			u := queue.pop_front(&q)
			if visited[u] do continue
			visited[u] = true

			if input[u.y][u.x] == 'S' {
				sum += cost[u]
			}

			dir := [][2]int{{-1, 0} + u, {1, 0} + u, {0, 1} + u, {0, -1} + u}
			for v in dir {
				if input[v.y][v.x] != '#' && cost[v] == 0 {
					cost[v] = cost[u] + 1
					queue.push_back(&q, v)
				}
			}
		}

		res *= sum
	}

	fmt.println(res)
}