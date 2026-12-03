#pragma once
#include <cstdint>
#include <iostream>
#include <string>
#include <toml++/impl/date_time.hpp>
#include <toml++/impl/parser.hpp>
#include <toml++/impl/table.hpp>
#include<toml++/toml.hpp>
#include <cstdint>

class Cnf{
  public:
      
      static toml::table cnfmain;
      Cnf(){
          cnfmain=toml::parse_file(path);
          std::string name=cnfmain["Base"]["Name"].value_or("0");
          int64_t roll=cnfmain["Base"]["Roll"].value_or<int64_t>(0);
          std::cout<<"Im "<<name<<"\n";
          std::cout<<"my roll no is "<<roll<<"\n";
      }
      
  protected:
      static constexpr char path[]="config.toml";
};
