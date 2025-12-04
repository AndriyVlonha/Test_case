// Copyright (c) 2025 Andriy Vlonha
// All rights reserved.

#include <iostream>
#include <vector>
#include <string>
#include <cmath>

#include "Rectangle.h"
#include "TestResult.h"

bool approxEqual(double a, double b, double eps = 1e-9) {
    return std::fabs(a - b) <= eps;
}

void runTest(std::vector<TestResult>& results,
             const std::string& name,
             bool condition,
             const std::string& successMessage,
             const std::string& failMessage) {
    if (condition) {
        results.push_back({ name, true, successMessage });
    } else {
        results.push_back({ name, false, failMessage });
    }
}

std::string escapeJson(const std::string& text) {
    std::string out;
    out.reserve(text.size());
    for (char c : text) {
        switch (c) {
            case '\\': out += "\\\\"; break;
            case '\"': out += "\\\""; break;
            case '\n': out += "\\n"; break;
            case '\r': out += "\\r"; break;
            case '\t': out += "\\t"; break;
            default:   out += c;      break;
        }
    }
    return out;
}

void printJsonReport(const std::vector<TestResult>& results) {
    int total = static_cast<int>(results.size());
    int passed = 0;
    for (const auto& r : results) {
        if (r.passed) ++passed;
    }
    int failed = total - passed;

    std::cout << "{\n";
    std::cout << "  \"total\": "  << total  << ",\n";
    std::cout << "  \"passed\": " << passed << ",\n";
    std::cout << "  \"failed\": " << failed << ",\n";
    std::cout << "  \"tests\": [\n";

    for (int i = 0; i < total; ++i) {
        const auto& r = results[i];
        std::cout << "    {";
        std::cout << "\"name\": \""    << escapeJson(r.name)    << "\", ";
        std::cout << "\"passed\": "    << (r.passed ? "true" : "false") << ", ";
        std::cout << "\"message\": \"" << escapeJson(r.message) << "\"";
        std::cout << "}";
        if (i < total - 1) std::cout << ",";
        std::cout << "\n";
    }

    std::cout << "  ]\n";
    std::cout << "}\n";
}

int main() {
    std::vector<TestResult> results;

    Rectangle r1("A", 2.0, 3.0);
    Rectangle r2("B", 5.0, 5.0);
    Rectangle r3("C", 4.0, 7.0);
    Rectangle r4("D", 0.0, 10.0);
    Rectangle r5("E", -3.0, 2.0);
    Rectangle r6("F", 4.0, 4.0);

    runTest(results, "Area_2x3",
            approxEqual(r1.area(), 6.0),
            "area == 6.0",
            "expected 6.0, got " + std::to_string(r1.area()));

    runTest(results, "Perimeter_2x3",
            approxEqual(r1.perimeter(), 10.0),
            "perimeter == 10.0",
            "expected 10.0, got " + std::to_string(r1.perimeter()));

    runTest(results, "Area_square_5x5",
            approxEqual(r2.area(), 25.0),
            "area == 25.0",
            "expected 25.0, got " + std::to_string(r2.area()));

    runTest(results, "IsSquare_true_for_5x5",
            r2.isSquare(),
            "isSquare() == true",
            "expected true, got false");

    runTest(results, "IsSquare_false_for_2x3",
            !r1.isSquare(),
            "isSquare() == false",
            "expected false, got true");

    runTest(results, "Name_initial_A",
            r1.getName() == "A",
            "name == \"A\"",
            "expected \"A\", got \"" + r1.getName() + "\"");

    r1.setName("A1");
    runTest(results, "Name_after_setter",
            r1.getName() == "A1",
            "name == \"A1\"",
            "expected \"A1\", got \"" + r1.getName() + "\"");

    r3.width = 8.0;
    runTest(results, "Width_public_mutable",
            approxEqual(r3.width, 8.0),
            "width == 8",
            "expected width 8, got " + std::to_string(r3.width));

    r3.height = 9.0;
    runTest(results, "Height_public_mutable",
            approxEqual(r3.height, 9.0),
            "height == 9",
            "expected height 9, got " + std::to_string(r3.height));

    runTest(results, "Area_zero_width",
            approxEqual(r4.area(), 0.0),
            "area == 0.0",
            "expected 0.0, got " + std::to_string(r4.area()));

    runTest(results, "Area_negative_height",
            r5.area() < 0.0,
            "area is negative as expected",
            "expected negative area, got " + std::to_string(r5.area()));

    runTest(results, "Rectangle_is_Shape",
            (dynamic_cast<Shape*>(&r1) != nullptr),
            "r1 can be treated as Shape",
            "r1 is not Shape");

    Rectangle* arr[6] = { &r1, &r2, &r3, &r4, &r5, &r6 };
    runTest(results, "Six_instances_created",
            (sizeof(arr) / sizeof(arr[0])) == 6,
            "array length == 6",
            "expected 6, got " + std::to_string(sizeof(arr) / sizeof(arr[0])));

    bool allNonNull = true;
    for (Rectangle* p : arr) {
        if (p == nullptr) {
            allNonNull = false;
            break;
        }
    }
    runTest(results, "All_instances_non_null",
            allNonNull,
            "all instances non-null",
            "at least one instance is null");

    runTest(results, "Different_instances_not_equal",
            (&r1 != &r2),
            "r1 and r2 are different objects",
            "r1 and r2 refer to same object");

    runTest(results, "Perimeter_square_4x4",
            approxEqual(r6.perimeter(), 16.0),
            "perimeter == 16.0",
            "expected 16.0, got " + std::to_string(r6.perimeter()));

    r4.width = 100.0;
    r4.height = 200.0;
    runTest(results, "Area_large_rectangle",
            approxEqual(r4.area(), 20000.0),
            "area == 20000.0",
            "expected 20000.0, got " + std::to_string(r4.area()));

    r3.width = 7.0;
    r3.height = 7.0;
    runTest(results, "IsSquare_true_after_resize",
            r3.isSquare(),
            "isSquare() == true after resize",
            "expected true after resize, got false");

    runTest(results, "Public_fields_accessible",
            approxEqual(r6.width, 4.0) && approxEqual(r6.height, 4.0),
            "public fields accessible and equal to 4",
            "unexpected values: width=" + std::to_string(r6.width) +
            ", height=" + std::to_string(r6.height));

    double expectedPerim = 4.0 * std::sqrt(r2.area());
    runTest(results, "Area_and_perimeter_consistent",
            approxEqual(r2.perimeter(), expectedPerim),
            "perimeter matches 4 * sqrt(area) for square",
            "perimeter does not match formula, got " + std::to_string(r2.perimeter()) +
            ", expected ~" + std::to_string(expectedPerim));

    printJsonReport(results);

    return 0;
}
