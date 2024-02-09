/*******************************************************************************
 * CGoGN                                                                        *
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

namespace digital_geometry
{
	Tp01CgognModule::Tp01CgognModule(const cgogn::ui::App& app)
		: Module(app, "Tp01CgognModule (" + std::string{cgogn::mesh_traits<Tp01CgognModule::Mesh>::name} + ")"),
        selected_mesh_(nullptr)
	{
	}

	Tp01CgognModule::~Tp01CgognModule()
	{
	}

	void Tp01CgognModule::init()
	{
		mesh_provider_ = static_cast<cgogn::ui::MeshProvider<Tp01CgognModule::Mesh>*>(app_.module("MeshProvider (" + std::string{cgogn::mesh_traits<Mesh>::name} + ")"));
	}

	void Tp01CgognModule::left_panel()
	{
		cgogn::ui::imgui_mesh_selector(mesh_provider_, selected_mesh_, "Surface", [&](Mesh& m)
        {
			selected_mesh_ = &m;
			mesh_provider_->mesh_data(m).outlined_until_ = cgogn::ui::App::frame_time_ + 1.0;
		});

		if (selected_mesh_)
		{
			if (ImGui::Button("Count Darts"))
			{
				example_count_darts(*selected_mesh_);
			}

            // Students: TO DO
		}
	}

	void Tp01CgognModule::example_count_darts(const Mesh& m) const
	{
        using Dart = cgogn::Dart;

		size_t nb_darts = 0;
		for( Dart d = m.begin(), end = m.end(); d != end; d = m.next(d) )
		{
			++nb_darts;
		}
		std::cout << "Darts: " << nb_darts << std::endl;
	}

    // -------------------------------------------------------------------------
    // Exercice 1
    // -------------------------------------------------------------------------

    // Display the number of vertices, edges,and faces
    void Tp01CgognModule::display_n_vfe(const Mesh& m) const
    {
        // Students: TO DO
    }

    // Display the vertices(IDs and positions)
    void Tp01CgognModule::display_vertices(const Mesh& m, const Attribute<Vec3>* vertex_position) const
    {
        // Students: TO DO
    }
    
    // Diplay the edges
    void Tp01CgognModule::display_edges(const Mesh& m) const
    {
        // Students: TO DO
    }

    // Diplay the half-edges
    void Tp01CgognModule::display_half_edges(const Mesh& m) const
    {
        // Students: TO DO
    }

    // Diplay the faces
    void Tp01CgognModule::display_faces(const Mesh& m) const
    {
        // Students: TO DO
    }

    // -------------------------------------------------------------------------
    // Exercice 2
    // -------------------------------------------------------------------------

    // Display the corresponding vertex of a half edge
	void Tp01CgognModule::he_adjacency_vertex(const Mesh& m) const
    {
        // Students: TO DO
    }

    // Display the opposite half-edge
	void Tp01CgognModule::he_adjacency_opposite(const Mesh& m) const
    {
        // Students: TO DO
    }

    // Display the next half-edge
    void Tp01CgognModule::he_adjacency_next(const Mesh& m) const
    {
        // Students: TO DO
    }

    // Display the previous half-edge
	void Tp01CgognModule::he_adjacency_previous(const Mesh& m) const
    {
        // Students: TO DO
    }

    // Display the corresponding face of a half-edge
	void Tp01CgognModule::he_adjacency_face(const Mesh& m) const
    {
        // Students: TO DO
    }

    // Display the adjacent vertices of a vertex
	void Tp01CgognModule::vertex_adjacency_vertices(const Mesh& m) const
    {
        // Students: TO DO
    }

    // Display the half-edges corresponding to a vertex
	void Tp01CgognModule::vertex_adjacency_half_edges(const Mesh& m) const
    {
        // Students: TO DO
    }

    // Display the faces incident to a vertex
	void Tp01CgognModule::vertex_adjacency_faces(const Mesh& m) const
    {
        // Students: TO DO
    }

    // Display the half edges corresponding to a face
	void Tp01CgognModule::face_adjacency_half_edges(const Mesh& m) const
    {
        // Students: TO DO
    }

    // Display the faces adjacent to a face
	void Tp01CgognModule::face_adjacency_faces(const Mesh& m) const
    {
        // Students: TO DO
    }

    // -------------------------------------------------------------------------
    // Exercice 3
    // -------------------------------------------------------------------------

    // Apply a transformation (affine)
    void Tp01CgognModule::apply_transformation(const Mesh& m, Attribute<Vec3>* vertex_position, const Mat3& transfo) const
    {
        // Students: TO DO

        // Do not forget to indicate the GUI elements that the attribute has been modified
        mesh_provider_->emit_attribute_changed(m, vertex_position);
    }

    // -------------------------------------------------------------------------
    // Exercice 4
    // -------------------------------------------------------------------------

    // Color the mesh adding a color attribute to vertices or faces
	void Tp01CgognModule::color_vertices(const Mesh& m) const
    {
        // Students: TO DO        
    }

    // -------------------------------------------------------------------------
    // Exercice 5
    // -------------------------------------------------------------------------

    // Add a vertex attribute storing their degree
	void Tp01CgognModule::store_vertex_degree(const Mesh& m) const
    {
        // Students: TO DO        
    }

    // Add a face attribute storing their area
    void Tp01CgognModule::store_face_area(const Mesh& m) const
    {
        // Students: TO DO        
    }

    // Add a face attribute storing their normal
    void Tp01CgognModule::store_face_normal(const Mesh& m) const
    {
        // Students: TO DO        
    }

    // -------------------------------------------------------------------------
    // Exercice 6
    // -------------------------------------------------------------------------

    // Identify connected components with a unique id
    void Tp01CgognModule::compute_connected_components(const Mesh& m) const
    {
        // Students: TO DO        
    }

} // namespace digital_geometry
