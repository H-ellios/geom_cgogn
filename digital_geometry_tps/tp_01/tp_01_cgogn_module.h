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
    using Vec3 = cgogn::geometry::Vec3;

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
	void count_darts(const Mesh& m) const;
};

} // namespace digital_geometry

#endif // TP_01_CGOGN_MODULE_H
