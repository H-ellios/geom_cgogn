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

#ifndef TP_01_CGOGN_MODULE_H
#define TP_01_CGOGN_MODULE_H

#include <cgogn/core/types/maps/cmap/cmap2.h>
#include <cgogn/core/types/mesh_traits.h>

#include <cgogn/ui/app.h>
#include <cgogn/ui/module.h>
#include <cgogn/core/ui_modules/mesh_provider.h>
#include <cgogn/rendering/ui_modules/surface_render.h>
#include <cgogn/rendering/ui_modules/vector_per_vertex_render.h>
#include <cgogn/rendering/ui_modules/vector_per_face_render.h>

namespace digital_geometry
{

class Tp01CgognModule : public cgogn::ui::Module
{
// Aliases ---------------------------------------------------------------------
public:
    using Mesh = cgogn::CMap2;
	template <typename T>
	using Attribute = typename cgogn::mesh_traits<Mesh>::template Attribute<T>;
	using Vertex = Mesh::Vertex;
	using Edge = Mesh::Edge;
    using Face = Mesh::Face;
    using HEdge = Mesh::HalfEdge;
    using Vec3 = cgogn::geometry::Vec3;
    using Mat3 = cgogn::geometry::Mat3;
    using Scalar = cgogn::geometry::Scalar;

// Data members ----------------------------------------------------------------
private:
	Mesh* selected_mesh_;
	cgogn::ui::MeshProvider<Mesh>* mesh_provider_;

// Constructor(s)/destructor ---------------------------------------------------
public:
	Tp01CgognModule(const cgogn::ui::App& app);

	~Tp01CgognModule();

// Module initialisation -------------------------------------------------------
protected:
	void init() override;

// GUI creation/interaction with ImGUI -----------------------------------------
protected:
	void left_panel() override;

// Tool methods ----------------------------------------------------------------
public:
    // -------------------------------------------------------------------------
    // Example
    // -------------------------------------------------------------------------

    // An example function that is linked to the GUI
	void example_count_darts(const Mesh& m) const;

    // -------------------------------------------------------------------------
    // Exercice 1
    // -------------------------------------------------------------------------

    // Display the number of vertices, edges,and faces
    void display_n_vfe(const Mesh& m) const;

    // Display the vertices(IDs and positions)
    void display_vertices(const Mesh& m, const Attribute<Vec3>* vertex_position) const;
    
    // Diplay the edges
    void display_edges(const Mesh& m) const;

    // Diplay the half-edges
    void display_half_edges(const Mesh& m) const;

    // Diplay the faces
    void display_faces(const Mesh& m) const;

    // -------------------------------------------------------------------------
    // Exercice 2
    // -------------------------------------------------------------------------

    // Display the corresponding vertex of a half edge
	void he_adjacency_vertex(const Mesh& m) const;

    // Display the opposite half-edge
	void he_adjacency_opposite(const Mesh& m) const;

    // Display the next half-edge
    void he_adjacency_next(const Mesh& m) const;

    // Display the previous half-edge
	void he_adjacency_previous(const Mesh& m) const;

    // Display the corresponding face of a half-edge
	void he_adjacency_face(const Mesh& m) const;

    // Display the adjacent vertices of a vertex
	void vertex_adjacency_vertices(const Mesh& m) const;

    // Display the half-edges corresponding to a vertex
	void vertex_adjacency_half_edges(const Mesh& m) const;

    // Display the faces incident to a vertex
	void vertex_adjacency_faces(const Mesh& m) const;

    // Display the half edges corresponding to a face
	void face_adjacency_half_edges(const Mesh& m) const;

    // Display the faces adjacent to a face
	void face_adjacency_faces(const Mesh& m) const;

    // -------------------------------------------------------------------------
    // Exercice 3
    // -------------------------------------------------------------------------

    // Apply a transformation (affine)
    void apply_transformation(const Mesh& m, Attribute<Vec3>* vertex_position, const Mat3& transfo) const;

    // -------------------------------------------------------------------------
    // Exercice 4
    // -------------------------------------------------------------------------

    // Color the mesh adding a color attribute to vertices or faces
    void color_vertices(const Mesh& m) const;

    // -------------------------------------------------------------------------
    // Exercice 5
    // -------------------------------------------------------------------------

    // Add a vertex attribute storing their degree
	void store_vertex_degree(const Mesh& m) const;

    // Add a face attribute storing their area
    void store_face_area(const Mesh& m) const;

    // Add a face attribute storing their area
    void store_face_normal(const Mesh& m) const;

    // -------------------------------------------------------------------------
    // Exercice 6
    // -------------------------------------------------------------------------

    // Identify connected components with a unique id
    void compute_connected_components(const Mesh& m) const;
};

} // namespace digital_geometry

#endif // TP_01_CGOGN_MODULE_H
