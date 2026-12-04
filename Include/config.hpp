#pragma once
#include <cmath>
#include <cstdint>
#include <string>
#include <toml++/impl/date_time.hpp>
#include <toml++/impl/parser.hpp>
#include <toml++/impl/table.hpp>
#include <toml++/toml.hpp>

class Cnf {
public:
  static toml::table cnfmain;
  // data
  std::string name;
  int64_t height;
  int64_t diameter;
  int64_t mass_liftoff_ton;
  int64_t liftoff_thrust;

  Cnf() {
    cnfmain = toml::parse_file(path);
    name = cnfmain["Base"]["Name"].value_or("0");
    height = cnfmain["Base"]["Height"].value_or<int64_t>(0);
    diameter = cnfmain["Base"]["Diameter"].value_or<int64_t>(0);
    mass_liftoff_ton = cnfmain["Base"]["Mass_liftoff_Ton"].value_or<int64_t>(0);
    liftoff_thrust = cnfmain["Base"]["Liftoff_thrust"].value_or<double_t>(0);
  }

protected:
  static constexpr char path[] = "config.toml";
};
