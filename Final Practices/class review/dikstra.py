import heapq

def dijkstra(graph, source):
    distances = {node: float('inf') for node in graph}
    distances[source] = 0

    priority_queue = [(0, source)]
    explored = set()

    while priority_queue:
        current_distance, current_node = heapq.heappop(priority_queue)

        if current_node in explored:
            continue

        explored.add(current_node)

        for neighbor, weight in graph[current_node].items():
            if neighbor in explored:
                continue

            distance = current_distance + weight

            if distance < distances[neighbor]:
                distance[neighbor] = distance
                heapq.heappush(priority_queue, (distance, neighbor))

    return distances






