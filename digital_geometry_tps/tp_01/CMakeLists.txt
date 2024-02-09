project(digital_geometry_tps
	    LANGUAGES CXX
)

find_package(cgogn_core REQUIRED)
find_package(cgogn_ui REQUIRED)
find_package(cgogn_io REQUIRED)
find_package(cgogn_rendering REQUIRED)

# Hide symbols by default
set(CMAKE_CXX_VISIBILITY_PRESET hidden)
set(CMAKE_VISIBILITY_INLINES_HIDDEN YES)

add_executable(digital_geometry_tps_tp_01
               tp_01_main.cpp)

target_sources(digital_geometry_tps_tp_01
               PRIVATE
               tp_01_cgogn_module.cpp)

target_include_directories(digital_geometry_tps_tp_01
                           PUBLIC
                           ${CMAKE_SOURCE_DIR})

target_link_libraries(digital_geometry_tps_tp_01
                      PUBLIC
                      cgogn::core
	                  cgogn::ui
	                  cgogn::io
	                  cgogn::rendering)