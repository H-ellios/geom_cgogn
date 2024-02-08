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
				count_darts(*selected_mesh_);
			}

		}
	}

	void Tp01CgognModule::count_darts(const Mesh& m) const
	{
        using Dart = cgogn::Dart;

		size_t nb_darts = 0;
		for( Dart d = m.begin(), end = m.end(); d != end; d = m.next(d) )
		{
			++nb_darts;
		}
		std::cout << "Darts: " << nb_darts << std::endl;
	}
} // namespace digital_geometry
