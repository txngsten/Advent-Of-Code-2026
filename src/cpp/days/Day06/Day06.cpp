#include "Day06.hpp"

#include <iostream>
#include <queue>
#include <utility>
#include <unordered_set>

void Day06::handleInput(const std::filesystem::path& path) {
    std::ifstream file(path);
    if (!file.is_open()) {
        std::cerr << "Can't Open File: " << path << std::endl;
        return;
    }

    std::string line;
    while (std::getline(file, line)) {
        std::string node;
        auto i = 0;

        for (;i < line.length() && line[i] != '-'; i++) {
            node += line[i];
        }
        i++;

        const auto v = std::stoi(node);
        node.clear();

        for (; i < line.length(); i++) {
            if (line[i] == ',') {
                const auto u = std::stoi(node);
                node.clear();

                graph[v].push_back(u);
                graph[u].push_back(v);
                edgeCount[v]++;
                edgeCount[u]++;
            } else {
                node += line[i];
            }
        }
        const auto u = std::stoi(node);

        graph[v].push_back(u);
        graph[u].push_back(v);
        edgeCount[v]++;
        edgeCount[u]++;
    }
}

int Day06::bfs(int c1, int c2, int c3, int c4) {
    std::unordered_set<int> visited{c1, c2, c3, c4};
    std::unordered_map<int, int> layer;
    std::queue<std::pair<int, int>> q;

    q.emplace(c1, 0);
    q.emplace(c2, 0);
    q.emplace(c3, 0);
    q.emplace(c4, 0);

    while (!q.empty()) {
        auto [node, depth] = q.front();
        q.pop();

        layer[node] = depth;
        for (auto next : graph[node]) {
            if (visited.insert(next).second) {
                q.emplace(next, depth + 1);
            }
        }
    }

    auto maxDepth = std::make_pair(-1, -1);
    for (auto [node, depth] : layer) {
        if (depth > maxDepth.second) {
            maxDepth.first = node;
            maxDepth.second = depth;
        }
    }

    return maxDepth.first;
}

void Day06::solvePartOne() {
    std::vector<int> corners;
    for (auto [node, edges] : edgeCount) {
        if (edges == 2) {
            corners.push_back(node);
        }
    }

    const auto centre = bfs(corners[0], corners[1], corners[2], corners[3]);
    std::cout << centre << std::endl;
}

void Day06::solvePartTwo() {

}
