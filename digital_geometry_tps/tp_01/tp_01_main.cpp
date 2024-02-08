/*******************************************************************************
 * CGoGN: Combinatorial and Geometric modeling with Generic N-dimensional Maps  *
 * Copyright (C), IGG Group, ICube, University of Strasbourg, France            *
 *                                                                              *
 * This library is free software; you can redistribute it and/or modify it      *
 * under the terms of the GNU Lesser General Public License as published by the *
 * Free Software Foundation; either version 2.1 of the License, or (at your     *
 * option) any later version.                                                   *
 *                                                                              *
 * This library is distributed in the hope that it will be useful, but WITHOUT  *
 * ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or        *
 * FITNESS FOR A PARTICULAR PURPOSE. See the GNU Lesser General Public License  *
 * for more details.                                                            *
 *                                                                              *
 * You should have received a copy of the GNU Lesser General Public License     *
 * along with this library; if not, write to the Free Software Foundation,      *
 * Inc., 51 Franklin Street, Fifth Floor, Boston, MA  02110-1301 USA.           *
 *                                                                              *
 * Web site: http://cgogn.unistra.fr/                                           *
 * Contact information: cgogn@unistra.fr                                        *
 *                                                                              *
 *******************************************************************************/

#include "./tp_01_cgogn_module.h"

// Aliases ---------------------------------------------------------------------
using Mesh = cgogn::CMap2;
template <typename T> using Attribute = typename cgogn::mesh_traits<Mesh>::Attribute<T>;
using Vertex = typename cgogn::mesh_traits<Mesh>::Vertex;
using Edge = typename cgogn::mesh_traits<Mesh>::Edge;
using Face = typename cgogn::mesh_traits<Mesh>::Face;
using Vec3 = cgogn::geometry::Vec3;
using Scalar = cgogn::geometry::Scalar;

int main(int argc, char** argv)
{
    // Command line parsing ----------------------------------------------------
	std::string filename;
	if( argc <= 1 )
    {
		std::cerr << "No filename provided. Abort program." << std::endl;
        return EXIT_FAILURE;
    }
	else
     {
		filename = std::string(argv[1]);
     }

    // Required ----------------------------------------------------------------
	cgogn::thread_start();

    // Create GUI App ----------------------------------------------------------
	cgogn::ui::App app;
	app.set_window_title("Digital geometry - TP 1");
	app.set_window_size(600, 400);

    // Create App modules ------------------------------------------------------
	cgogn::ui::MeshProvider<Mesh> mp(app);
	cgogn::ui::SurfaceRender<Mesh> sr(app);

    // Our module --------------------------------------------------------------
	digital_geometry::Tp01CgognModule dg_module_tp_01(app);

    // Init all modules --------------------------------------------------------
	app.init_modules();

    // Create view and link the modules ----------------------------------------
	cgogn::ui::View* v1_ptr = app.current_view();
    cgogn::ui::View& v1 = (*v1_ptr);
	v1.link_module(&mp);
	v1.link_module(&sr);

    // Actual main -------------------------------------------------------------
	if (filename.length() > 0)
	{
        // Load input mesh
		Mesh* m_ptr = mp.load_surface_from_file(filename);
        if( m_ptr == nullptr )
		{
			std::cout << "File could not be loaded" << std::endl;
			return EXIT_FAILURE;
		}

        Mesh& m = (*m_ptr);
        
        // Get/add attributes
		std::shared_ptr<Attribute<Vec3>> vertex_position = cgogn::get_attribute<Vec3, Vertex>(m, "position");

        // Set elements of mesh provider and surface renderer 
		mp.set_mesh_bb_vertex_position(m, vertex_position);
	}

    // Start app ---------------------------------------------------------------
	return app.launch();
}
