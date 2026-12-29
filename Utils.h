#pragma once

#include <string>

#include <TNL/Config/ParameterContainer.h>
#include <TNL/Devices/Host.h>
#include <TNL/Devices/Cuda.h>

inline std::string removeNamespaces( const std::string& topology )
{
   std::size_t found = topology.find_last_of("::");
   return topology.substr( found + 1 );
}
