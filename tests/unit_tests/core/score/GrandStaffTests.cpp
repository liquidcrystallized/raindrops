#include "GrandStaff.hpp"
#include "StaffLine.hpp"
#include <doctest.h>

TEST_SUITE_BEGIN("GrandStaff");

TEST_CASE("GrandStaff constructor creates correct number of lines")
{
    raindrops::GrandStaff grandStaff {};

    CHECK( grandStaff.getNumberOfLines() == 16 );
}

TEST_CASE("GrandStaff constructor correct default number of staves")
{
    raindrops::GrandStaff grandStaff {};

    CHECK( grandStaff.getNumberOfStaves() == 1 );
}

TEST_CASE("GrandStaff constructor clamping")
{
    SUBCASE("Below 0")
    {
        raindrops::GrandStaff grandStaff { -10 };
        CHECK( grandStaff.getNumberOfStaves() == 1 );
    }
    SUBCASE("Above 2")
    {
        raindrops::GrandStaff grandStaff { 10 };
        CHECK( grandStaff.getNumberOfStaves() == 2 );
    }
}

TEST_CASE("GrandStaff constructor visible treble and bass clefs")
{
    raindrops::GrandStaff grandStaff {};
    const std::vector<raindrops::StaffLine>& lines = grandStaff.getLines();

    SUBCASE("Treble clef")
    {
        for (int i = 0; i < 5; i++)
        {
            CHECK( lines[i].isVisible() == true );
        }
    }
    SUBCASE("Bass clef")
    {
        for (int i = 11; i < lines.size(); i++)
        {
            CHECK( lines[i].isVisible() == true );
        }
    }
}

TEST_CASE("GrandStaff constructor lines between clefs should be invisible")
{
    raindrops::GrandStaff grandStaff {};
    const std::vector<raindrops::StaffLine>& lines = grandStaff.getLines();

    for (int i = 5; i < 11; i++)
    {
        CHECK( lines[i].isVisible() == false );
    }
}

TEST_CASE("GrandStaff can edit internally stored staff lines")
{
    raindrops::GrandStaff grandStaff {};
    grandStaff.getLine(0).setPositionY(100);

    CHECK( grandStaff.getLine(0).getPositionY() == 100 );
}

TEST_CASE("GrandStaff can edit internally stored lines multi case")
{
    raindrops::GrandStaff grandStaff {};

    for (int i = 0; i < grandStaff.getNumberOfLines(); i++)
    {
        grandStaff.getLine(i).setPositionY(i * 2);
    }

    CHECK( grandStaff.getLine(4).getPositionY() == 8 );
    CHECK( grandStaff.getLine(8).getPositionY() == 16 );
}

TEST_CASE("GrandStaff can edit internally stored lines multi case + reference works")
{
    raindrops::GrandStaff grandStaff {};

    int someVal { 0 };
    for (raindrops::StaffLine& staffLine : grandStaff.getLines())
    {
        staffLine.setPositionY(someVal * 2);
        someVal++;
    }

    CHECK( grandStaff.getLine(4).getPositionY() == 8 );
    CHECK( grandStaff.getLine(8).getPositionY() == 16 );
}

TEST_CASE("GrandStaff read-only (const) access to internally stored lines")
{
    const raindrops::GrandStaff grandStaff {};

    CHECK( grandStaff.getLine(0).getPositionY() == 0 );
    CHECK( grandStaff.getLine(0).isVisible() == true );

    const auto& lines = grandStaff.getLines();

    CHECK( lines.size() == 16 );
    CHECK( lines[0].getPositionY() == 0 );
}

TEST_SUITE_END;