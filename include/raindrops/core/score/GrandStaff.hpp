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
        // https://www.w3.org/2021/06/musicxml40/musicxml-reference/elements/staves/
        // Value of 1 is assumed for num staves if absent/not defined.
        explicit GrandStaff(int numberOfStaves = 1);

        [[nodiscard]] StaffLine& getLine(std::size_t lineNumber);
        [[nodiscard]] const StaffLine& getLine(std::size_t lineNumber) const;

        [[nodiscard]] std::vector<StaffLine>& getLines();
        [[nodiscard]] const std::vector<StaffLine>& getLines() const;

        [[nodiscard]] int getNumberOfStaves() const;
        [[nodiscard]] int getNumberOfLines() const;

    private:
        int m_numberOfStaves {};
        std::vector<StaffLine> m_staffLines;
    };
}


#endif //RAINDROPS_GRANDSTAFF_HPP