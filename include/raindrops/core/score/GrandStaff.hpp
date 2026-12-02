#ifndef RAINDROPS_GRANDSTAFF_HPP
#define RAINDROPS_GRANDSTAFF_HPP

#include "StaffLine.hpp"
#include <vector>

namespace raindrops
{
    /**
     * @brief Represents a grand staff (2 staves).
     */
    class GrandStaff {
    public:
        explicit GrandStaff();

        [[nodiscard]] StaffLine& getLine(std::size_t lineNumber);
        [[nodiscard]] const StaffLine& getLine(std::size_t lineNumber) const;

        [[nodiscard]] std::vector<StaffLine>& getLines();
        [[nodiscard]] const std::vector<StaffLine>& getLines() const;

        [[nodiscard]] int getNumberOfLines() const;

    private:
        std::vector<StaffLine> m_staffLines;
    };
}


#endif //RAINDROPS_GRANDSTAFF_HPP