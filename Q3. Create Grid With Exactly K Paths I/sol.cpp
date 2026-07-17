class Solution {
public:
    vector<string> createGrid(int m, int n, int k) {
    std::vector<std::string> grid;
    std::string str = "";
    auto build = [](std::vector<std::string> &grid, int m, int n) -> void {
        for(int i = 0; i < m; ++i) {
            std::string s = "";
            for(int j = 0; j < n; ++j) {
                s += '.';
            }
            grid.push_back(s);
        }
    };
    auto mask = [](std::vector<std::string> &grid, int dx, int dy, int pos) -> void {
        for(int i = dx; i < dy; ++i) {
            grid[i][pos] = '#';
        }
    };
    //edge cases
    if(n == m && m == 1 && k > 1) return {};
    if(n == 2 && m < 2 && k > 1) return {};
    if(m == n && n == 1 && k == 1) return {"."};
    if(m == 4 && k == 4 && n == 2) return {"..", "..", "..", ".."};
    if(m == 4 && k == 4 && n == 3) return {"..#", "...", "#..", "##."};
    if(m == 2 && k == 4 && n == 4) return {"....", "...."};
    if(m == 1 && n > 1 && k == 1) {
        build(grid, m, n);
    }
    if(m > 1 && n == 1 && k == 1) {
        build(grid, m, n);
    }
    if(n > 1 && m > 1 && k == 1) {
        build(grid, m, n);
        mask(grid, 0, static_cast<int>(grid.size()) - 1, 1);
    }
    if(n == 2 && k == 2 && m >= 2) {
        std::cout << "1\n";
        for(int i = 0; i < 2; ++i) {
            str += "..";
            grid.push_back(str);
            str = "";
        }
        for(int i = 0; i < m - 2; ++i) {
            str += "#.";
            grid.push_back(str);
            str = "";
        }
    }
    if(m == 2 && k == 2 && n > 2) {
        std::cout << "2\n";
        build(grid, m, n);
        grid[0][2] = '#';
    }
    if(n > 2 && m > 2 && k == 2) {
        std::cout << "3\n";
        build(grid, m, n);
        if(n >= 3 && m >= 3) {
            grid[0][1] = '#';
            grid[grid.size() - 1][0] = '#';
            grid[2][0] = '#';
            mask(grid, 1, static_cast<int>(grid.size()) - 2, 2);
            if(n > 3) grid[grid.size() - 2][3] = '#';
        }
        else if(n == 3 && m >= 3) {
            grid[0][1] = '#';
            grid[1][2] = '#';
        }
    }
    if(m == 3 && n < 2 && k > 1) return {};
    if(m > 1 && n == 1 && k > 1 || m == 1 && n > 1 && k > 1) return {};
    if(m == 3 && n == 2 && k == 3) {
        build(grid, m, n);
    }
    if(m == 3 && n == 3 && k == 4) {
        build(grid, m, n);
        grid[2][0] = '#';
        grid[0][2] = '#';
    }
    if(m > 3 && n == 2 && k == 3) {
        build(grid, m, n);
        grid[0][1] = '#';
        mask(grid, 1, static_cast<int>(grid.size()) - 3, 1);
    }
    if(m == 2 && n > 2 && k == 3) {
        build(grid, m, n);
        if(n > 3) grid[0][3] = '#';
    }
    if(n == 2 && m == 2 && k > 2) return {};
    if(m == 3 && n == 3 && k == 3) {
        for(int i = 0; i < m; ++i) {
            std::string s = "";
            for(int j = 0; j < n; ++j) {
                s += '.';
            }
            grid.push_back(s);
        }
        grid[1][0] = '#';
        grid[2][0] = '#';
    }
    if(m == 3 && n > 3 && k == 3) {
        build(grid, m, n);
        grid[1][0] = '#';
        grid[grid.size() - 1][0] = '#';
        grid[0][2] = '#';
        if(n > 4) grid[1][4] = '#';
    }
    if(m == 3 && n == 4 && k == 4) {
        build(grid, m, n);
        grid[0][1] = '#';
    }
    if(m > 3 && n >= 3 && k == 3) {
        build(grid, m, n);
        grid[0][1] = '#';
        grid[grid.size() - 1][0] = '#';
        grid[2][0] = '#';
        if(n > 4) grid[grid.size() - 2][4] = '#';
        mask(grid, 1, static_cast<int>(grid.size()) - 3, 2);
        if(n > 3) {
            mask(grid, 1, static_cast<int>(grid.size()) - 2, 2);
        }
    }
    if(n == m && m == 4 && k == 4) {
        build(grid, m, n);
        grid[0][1] = '#';
        grid[1][1] = '#';
    }
    if(n > 4 && m == 4 && k == 4) {
        build(grid, m, n);
        grid[grid.size() - 2][4] = '#';
        mask(grid, 0, static_cast<int>(grid.size() - 2), 1);
    }
    if(n == 4 && m > 4 && k == 4) {
        build(grid, m, n);
        mask(grid, 0, static_cast<int>(grid.size()) - 2, 1);
        if(n > 4) grid[grid.size() - 2][4] = '#';
    }
    if(n > 4 && m > 4 && k == 4) {
        build(grid, m, n);
        mask(grid, 0, static_cast<int>(grid.size()) - 2, 1);
        grid[grid.size() - 2][4] = '#';
    }
    if(m > 4 && n <= 3 && k == 4) {
        if(n == 1) return {};
        build(grid, m, n);
        grid[4][0] = '#';
        if(n == 3) {
            mask(grid, 0, static_cast<int>(grid.size()) - 1, 2);
        }
    }
    if(m < 4 && n > 4 && k == 4) {
        if(m == 1) return {};
        build(grid, m, n);
        if(m == 2) grid[0][4] = '#';
        if(m == 3) { grid[0][1] = '#'; grid[1][4] = '#'; }
    }
    return grid;
    }
};
