/******************************************************************************
 * src/sloth_collision.h —— collision 域声明头（sloth_collision.c 的配套头）
 * 职责：2D/3D 碰撞求交 / GJK / box2d / tilemap 扫掠的公开 API 声明。
 * 边界：纯标量数学（vec/mat/fp）在 include/sloth/math.h，由 sloth_math_wrap.js
 *       生成的纯标量数学包装仍归 math 域；本文件只放几何求交类 API，归 collision 域。
 * 方向：本头是该域声明的归属地，由 include/sloth/api.h 聚合包含；
 *       本头只依赖基础类型头，不再 include 聚合门面 sloth.h，避免循环包含。
 * 生成链：本头是 gen_bindings.js 的 DECL_SOURCES 之一，改动声明后必须跑 --scan。
 ******************************************************************************/
#ifndef SLOTH_COLLISION_IMPL_H
#define SLOTH_COLLISION_IMPL_H

#include <sloth/types.h>

#ifdef __cplusplus
extern "C" {
#endif

        ///////////////////////////////////////////////////////////////////////
       ////////////////////////////  collision ///////////////////////////////
       ///////////////////////////////////////////////////////////////////////


        SLOTH_API sloth_ray2d_collision_t sloth_collision_2d_get_ray_circle(sloth_ray2d_t ray, sloth_circle_t circle);
        SLOTH_API sloth_ray2d_collision_t sloth_collision_2d_get_ray_rectangle(sloth_ray2d_t ray, sloth_rectangle_t rect);
        SLOTH_API sloth_ray2d_collision_t sloth_collision_2d_get_ray_rectanglex(sloth_ray2d_t ray, sloth_rectangle_t rect, sloth_ft_t angle);
        SLOTH_API sloth_ray2d_collision_t sloth_collision_2d_get_ray_polygon(sloth_ray2d_t ray,
                const sloth_vec2_t* vertices, int num_vertices);
        SLOTH_API bool sloth_collision_2d_check_point_rectangle(sloth_vec2_t point, sloth_rectangle_t rect);
        SLOTH_API bool sloth_collision_2d_check_point_circle(sloth_vec2_t point, sloth_circle_t circle);
        SLOTH_API sloth_ft_t sloth_collision_2d_get_squared_distance_point_circle(sloth_vec2_t point, sloth_circle_t circle);
        SLOTH_API bool sloth_collision_2d_check_point_triangle(sloth_vec2_t point, sloth_vec2_t p1, sloth_vec2_t p2, sloth_vec2_t p3);
        /* 结果结构体：相交标志 + 原 cp 出参摊平为标量；未相交时 cp_* 为 0 */
        typedef struct sloth_collision_2d_check_lines_result {
                bool hit;
                sloth_ft_t cp_x;
                sloth_ft_t cp_y;
        } sloth_collision_2d_check_lines_result_t;
        SLOTH_API sloth_collision_2d_check_lines_result_t sloth_collision_2d_check_lines(sloth_vec2_t a1, sloth_vec2_t b1, sloth_vec2_t a2, sloth_vec2_t b2);
        SLOTH_API bool sloth_collision_2d_check_point_line(sloth_vec2_t point, sloth_vec2_t p1, sloth_vec2_t p2, sloth_ft_t threshold);
        SLOTH_API bool sloth_collision_2d_check_circles(sloth_circle_t a, sloth_circle_t b);
        SLOTH_API bool sloth_collision_2d_check_rectangles(sloth_rectangle_t a, sloth_rectangle_t b);
        SLOTH_API bool sloth_collision_2d_check_polygons(const sloth_vec2_t* a_vertices, int a_num,
                const sloth_vec2_t* b_vertices, int b_num);
        SLOTH_API bool sloth_collision_2d_check_circle_rectangle(sloth_circle_t a, sloth_rectangle_t b);
        SLOTH_API bool sloth_collision_2d_check_circle_polygon(sloth_circle_t a,
                const sloth_vec2_t* b_vertices, int b_num);
        /* 结果结构体：原 contact 出参摊平为标量；count 为接触点个数（0/1），未接触时其余字段为 0 */
        typedef struct sloth_collision_2d_get_circles_result {
                int count;
                sloth_ft_t sp_x;
                sloth_ft_t sp_y;
                sloth_ft_t ep_x;
                sloth_ft_t ep_y;
                sloth_ft_t normal_x;
                sloth_ft_t normal_y;
                sloth_ft_t depth;
        } sloth_collision_2d_get_circles_result_t;
        SLOTH_API sloth_collision_2d_get_circles_result_t sloth_collision_2d_get_circles(sloth_circle_t a, sloth_circle_t b);
        typedef struct sloth_collision_2d_get_rectangles_result {
                int count;
                sloth_ft_t sp_x;
                sloth_ft_t sp_y;
                sloth_ft_t ep_x;
                sloth_ft_t ep_y;
                sloth_ft_t normal_x;
                sloth_ft_t normal_y;
                sloth_ft_t depth;
        } sloth_collision_2d_get_rectangles_result_t;
        SLOTH_API sloth_collision_2d_get_rectangles_result_t sloth_collision_2d_get_rectangles(sloth_rectangle_t a, sloth_ft_t a_angle, sloth_rectangle_t b, sloth_ft_t b_angle);
        typedef struct sloth_collision_2d_get_polygons_result {
                int count;
                sloth_ft_t sp_x;
                sloth_ft_t sp_y;
                sloth_ft_t ep_x;
                sloth_ft_t ep_y;
                sloth_ft_t normal_x;
                sloth_ft_t normal_y;
                sloth_ft_t depth;
        } sloth_collision_2d_get_polygons_result_t;
        SLOTH_API sloth_collision_2d_get_polygons_result_t sloth_collision_2d_get_polygons(const sloth_vec2_t* a_vertices, int a_num,
                const sloth_vec2_t* b_vertices, int b_num);
        SLOTH_API sloth_ray3d_collision_t sloth_collision_3d_get_ray_triangle(sloth_ray3d_t ray, sloth_vec3_t p1, sloth_vec3_t p2, sloth_vec3_t p3);
        SLOTH_API sloth_ray3d_collision_t sloth_collision_3d_get_ray_quad(sloth_ray3d_t ray, sloth_vec3_t p1, sloth_vec3_t p2, sloth_vec3_t p3, sloth_vec3_t p4);
        /* points 按 p1,p2,p3,p4 顺序传入；少于 4 点返回未命中结果。 */
        SLOTH_API sloth_ray3d_collision_t sloth_collision_3d_get_ray_quad_from_points(sloth_ray3d_t ray, const sloth_vec3_t* points, int point_count);
        SLOTH_API sloth_ray3d_collision_t sloth_collision_3d_get_ray_sphere(sloth_ray3d_t ray, sloth_sphere_t sphere);
        SLOTH_API sloth_ray3d_collision_t sloth_collision_3d_get_ray_box(sloth_ray3d_t ray, sloth_bounding_box_t box);
        SLOTH_API bool sloth_collision_3d_check_spheres(sloth_sphere_t a, sloth_sphere_t b);
        SLOTH_API bool sloth_collision_3d_check_boxes(sloth_bounding_box_t a, sloth_bounding_box_t b);
        SLOTH_API bool sloth_collision_3d_check_box_sphere(sloth_bounding_box_t a, sloth_sphere_t b);

        SLOTH_API sloth_ray2d_collisionf_t sloth_collision_2df_get_ray_circle(sloth_ray2df_t ray,
                sloth_circlef_t circle);
        SLOTH_API sloth_ray2d_collisionf_t sloth_collision_2df_get_ray_rectangle(sloth_ray2df_t ray,
                sloth_rectanglef_t rect);
        SLOTH_API sloth_ray2d_collisionf_t sloth_collision_2df_get_ray_rectanglex(sloth_ray2df_t ray,
                sloth_rectanglef_t rect, sloth_fp_t angle /* 旋转角, 单位: 度 */);
        SLOTH_API sloth_ray2d_collisionf_t sloth_collision_2df_get_ray_polygon(sloth_ray2df_t ray,
                const sloth_vec2f_t* vertices, int num_vertices);
        SLOTH_API bool sloth_collision_2df_check_point_rectangle(sloth_vec2f_t point,
                sloth_rectanglef_t rect);
        SLOTH_API bool sloth_collision_2df_check_point_circle(sloth_vec2f_t point, sloth_circlef_t circle);
        SLOTH_API sloth_fp_t sloth_collision_2df_get_squared_distance_point_circle(sloth_vec2f_t point, sloth_circlef_t circle);
        SLOTH_API bool sloth_collision_2df_check_point_triangle(sloth_vec2f_t point,
                sloth_vec2f_t p1, sloth_vec2f_t p2, sloth_vec2f_t p3);
        /* 结果结构体：相交标志 + 原 cp 出参摊平为标量；未相交时 cp_* 为 0 */
        typedef struct sloth_collision_2df_check_lines_result {
                bool hit;
                sloth_fp_t cp_x;
                sloth_fp_t cp_y;
        } sloth_collision_2df_check_lines_result_t;
        SLOTH_API sloth_collision_2df_check_lines_result_t sloth_collision_2df_check_lines(sloth_vec2f_t a1, sloth_vec2f_t b1,
                sloth_vec2f_t a2, sloth_vec2f_t b2);
        SLOTH_API bool sloth_collision_2df_check_point_line(sloth_vec2f_t point,
                sloth_vec2f_t p1, sloth_vec2f_t p2, sloth_fp_t threshold);
        SLOTH_API bool sloth_collision_2df_check_circles(sloth_circlef_t a, sloth_circlef_t b);
        SLOTH_API bool sloth_collision_2df_check_rectangles(sloth_rectanglef_t a, sloth_rectanglef_t b);
        SLOTH_API bool sloth_collision_2df_check_polygons(const sloth_vec2f_t* a_vertices, int a_num,
                const sloth_vec2f_t* b_vertices, int b_num);
        SLOTH_API bool sloth_collision_2df_check_circle_rectangle(sloth_circlef_t a, sloth_rectanglef_t b);
        SLOTH_API bool sloth_collision_2df_check_circle_polygon(sloth_circlef_t a,
                const sloth_vec2f_t* b_vertices, int b_num);
        /* 结果结构体：原 contact 出参摊平为标量；count 为接触点个数（0/1），未接触时其余字段为 0 */
        typedef struct sloth_collision_2df_get_circles_result {
                int count;
                sloth_fp_t sp_x;
                sloth_fp_t sp_y;
                sloth_fp_t ep_x;
                sloth_fp_t ep_y;
                sloth_fp_t normal_x;
                sloth_fp_t normal_y;
                sloth_fp_t depth;
        } sloth_collision_2df_get_circles_result_t;
        SLOTH_API sloth_collision_2df_get_circles_result_t sloth_collision_2df_get_circles(sloth_circlef_t a, sloth_circlef_t b);
        typedef struct sloth_collision_2df_get_rectangles_result {
                int count;
                sloth_fp_t sp_x;
                sloth_fp_t sp_y;
                sloth_fp_t ep_x;
                sloth_fp_t ep_y;
                sloth_fp_t normal_x;
                sloth_fp_t normal_y;
                sloth_fp_t depth;
        } sloth_collision_2df_get_rectangles_result_t;
        SLOTH_API sloth_collision_2df_get_rectangles_result_t sloth_collision_2df_get_rectangles(sloth_rectanglef_t a, sloth_fp_t a_angle /* 度 */,
                sloth_rectanglef_t b, sloth_fp_t b_angle /* 度 */);
        /* 结果结构体：最小分离距离 + 原 axis/point 出参摊平为标量 */
        typedef struct sloth_collision_find_min_separation_result {
                sloth_fp_t separation;
                sloth_fp_t axis_x;
                sloth_fp_t axis_y;
                sloth_fp_t point_x;
                sloth_fp_t point_y;
        } sloth_collision_find_min_separation_result_t;
        SLOTH_API sloth_collision_find_min_separation_result_t sloth_collision_find_min_separation(const sloth_vec2f_t* a_vertices, int a_num,
                const sloth_vec2f_t* b_vertices, int b_num);
        typedef struct sloth_collision_2df_get_polygons_result {
                int count;
                sloth_fp_t sp_x;
                sloth_fp_t sp_y;
                sloth_fp_t ep_x;
                sloth_fp_t ep_y;
                sloth_fp_t normal_x;
                sloth_fp_t normal_y;
                sloth_fp_t depth;
        } sloth_collision_2df_get_polygons_result_t;
        SLOTH_API sloth_collision_2df_get_polygons_result_t sloth_collision_2df_get_polygons(const sloth_vec2f_t* a_vertices, int a_num,
                const sloth_vec2f_t* b_vertices, int b_num);

        /* OBB（旋转矩形）沿 (dx,dy) 平移的「扫掠体」-> 凸包顶点（世界坐标）。
         *
         * 注意输出一般是六边形而不是矩形：矩形斜向平移时，起点盒与终点盒的凸包
         * 有 6 个顶点；只有位移平行于矩形某条边时才退化为矩形（4 顶点）。
         *
         * center     : OBB 中心（起点位置；终点 = center + (dx,dy)）
         * axis       : 长轴单位向量（短轴取其逆时针 90°，无需三角函数）
         * half_long  : 沿长轴的半长
         * half_short : 沿短轴的半宽
         * dx, dy     : 本步位移
         * 结果 count: 实际写入 out_xy 的 sloth_fp_t 个数（= 顶点数 * 2，4~16）
         *
         * 绕序：统一输出为「y 向下坐标系下的顺时针」，此时 vec2f_normal 给出外法线，
         * 与 sloth_collision_find_min_separation 的约定一致 —— 绕序反了会让分离距离符号反转、
         * 判定结果完全相反。
         *
         * 典型用法：把 out_xy 按 (x,y) 成对读成 sloth_polygonf_t，再交给 sloth_collision_2df_check_polygons。 */
        /* out_xy 按 (x,y) 成对写入（调用方按 cap 分配），返回实际写入的 sloth_fp_t 个数。 */
        SLOTH_API int sloth_collision_2df_swept_obb(sloth_vec2f_t center, sloth_vec2f_t axis,
                sloth_fp_t half_long, sloth_fp_t half_short, sloth_fp_t dx, sloth_fp_t dy,
                sloth_fp_t* out_xy, uint64_t cap);

        /* ---- 瓦片地图扫掠碰撞（定点数，帧同步确定）----
         * solid 是按行主序的布尔网格（solid[row * cols + col] != 0 表示不可通行），
         * solid_elems 是其元素总数；越界格一律视为墙。
         * px/py/vy 为 inout：作为值传入，更新值放入结果结构体。
         * sloth_collision_tilemap_sweep_x: 沿 X 推进 dx（可负）；撞墙则把结果 px 贴到该格边界并置 hit=true。
         * sloth_collision_tilemap_sweep_y: 沿 Y 推进 vy*tick（vy>0 下落、<0 上升）；撞到则把结果 py 贴到格边界、
         *                      并把结果 vy 清零，置 hit=true。 */
        typedef struct sloth_collision_tilemap_sweep_x_result {
                bool hit;
                sloth_fp_t px;
                sloth_fp_t py;
        } sloth_collision_tilemap_sweep_x_result_t;
        SLOTH_API sloth_collision_tilemap_sweep_x_result_t sloth_collision_tilemap_sweep_x(sloth_fp_t px, sloth_fp_t py, sloth_fp_t dx, sloth_fp_t w, sloth_fp_t h,
                const bool* solid, int solid_elems, int cols);
        typedef struct sloth_collision_tilemap_sweep_y_result {
                bool hit;
                sloth_fp_t px;
                sloth_fp_t py;
                sloth_fp_t vy;
        } sloth_collision_tilemap_sweep_y_result_t;
        SLOTH_API sloth_collision_tilemap_sweep_y_result_t sloth_collision_tilemap_sweep_y(sloth_fp_t px, sloth_fp_t py, sloth_fp_t vy, sloth_fp_t tick, sloth_fp_t w, sloth_fp_t h,
                const bool* solid, int solid_elems, int cols);

        SLOTH_API sloth_ray3d_collisionf_t sloth_collision_3df_get_ray_triangle(sloth_ray3df_t ray,
                sloth_vec3f_t p1, sloth_vec3f_t p2, sloth_vec3f_t p3);
        SLOTH_API sloth_ray3d_collisionf_t sloth_collision_3df_get_ray_quad(sloth_ray3df_t ray,
                sloth_vec3f_t p1, sloth_vec3f_t p2, sloth_vec3f_t p3, sloth_vec3f_t p4);
        /* points 按 p1,p2,p3,p4 顺序传入；少于 4 点返回未命中结果。 */
        SLOTH_API sloth_ray3d_collisionf_t sloth_collision_3df_get_ray_quad_from_points(sloth_ray3df_t ray, const sloth_vec3f_t* points, int point_count);
        SLOTH_API sloth_ray3d_collisionf_t sloth_collision_3df_get_ray_sphere(sloth_ray3df_t ray,
                sloth_spheref_t sphere);
        SLOTH_API sloth_ray3d_collisionf_t sloth_collision_3df_get_ray_box(sloth_ray3df_t ray,
                sloth_bounding_boxf_t box);
        /* OBB(旋转盒)射线检测: position=中心, half_size=半边长, rotation=欧拉角(弧度) */
        SLOTH_API sloth_ray3d_collisionf_t sloth_collision_3df_get_ray_obb(sloth_ray3df_t ray,
                sloth_vec3f_t position, sloth_vec3f_t half_size, sloth_vec3f_t rotation);
        SLOTH_API bool sloth_collision_3df_check_spheres(sloth_spheref_t a, sloth_spheref_t b);
        SLOTH_API bool sloth_collision_3df_check_boxes(sloth_bounding_boxf_t a,
                sloth_bounding_boxf_t b);
        SLOTH_API bool sloth_collision_3df_check_box_sphere(sloth_bounding_boxf_t a,
                sloth_spheref_t b);


        /* 主碰撞检测: GJK + EPA, 返回是否碰撞, contact填充法线和深度 */
        SLOTH_API bool sloth_collision_gjk2d_collide(sloth_gjk2d_collider_p c1, sloth_gjk2d_collider_p c2,
                sloth_vec2f_t init_dir, sloth_gjk2d_contact_p contact);
        SLOTH_API sloth_gjk2d_collider_p sloth_collision_gjk2d_init_circle(sloth_vec2f_t pos, sloth_fp_t radius);
        SLOTH_API sloth_gjk2d_collider_p sloth_collision_gjk2d_init_box(sloth_vec2f_t pos, sloth_vec2f_t half_size);
        SLOTH_API sloth_gjk2d_collider_p sloth_collision_gjk2d_init_capsule(sloth_vec2f_t pos, sloth_vec2f_t axis, sloth_fp_t height, sloth_fp_t radius);
        SLOTH_API sloth_gjk2d_collider_p sloth_collision_gjk2d_init_polygon(const sloth_vec2f_t* vertices, int num);
        SLOTH_API sloth_gjk2d_collider_p sloth_collision_gjk2d_init_pie(sloth_vec2f_t pos, sloth_fp_t radius, sloth_fp_t sweep);
        SLOTH_API void sloth_collision_gjk2d_collider_destroy(sloth_gjk2d_collider_p c);
        SLOTH_API bool sloth_collision_gjk3df_collide(sloth_gjk3df_collider_p c1, sloth_gjk3df_collider_p c2,
                sloth_vec3f_t init_dir, sloth_gjk3df_contact_p contact);
        /* 快捷初始化函数(仅设置参数,无内存分配) */
        SLOTH_API sloth_gjk3df_collider_p sloth_collision_gjk3df_init_sphere(sloth_vec3f_t pos, sloth_fp_t radius);
        SLOTH_API sloth_gjk3df_collider_p sloth_collision_gjk3df_init_box(sloth_vec3f_t pos, sloth_vec3f_t half_size);
        SLOTH_API sloth_gjk3df_collider_p sloth_collision_gjk3df_init_obb(sloth_vec3f_t pos, sloth_vec3f_t half_size, sloth_vec3f_t rotation);
        SLOTH_API sloth_gjk3df_collider_p sloth_collision_gjk3df_init_capsule(sloth_vec3f_t pos, sloth_fp_t radius, sloth_fp_t height, sloth_vec3f_t axis);
        SLOTH_API sloth_gjk3df_collider_p sloth_collision_gjk3df_init_cylinder(sloth_vec3f_t pos, sloth_fp_t radius, sloth_fp_t height);
        SLOTH_API sloth_gjk3df_collider_p sloth_collision_gjk3df_init_cone(sloth_vec3f_t pos, sloth_fp_t radius, sloth_fp_t height);
        SLOTH_API sloth_gjk3df_collider_p sloth_collision_gjk3df_init_mesh(const sloth_vec3f_t* vertices, int num);
        SLOTH_API void sloth_collision_gjk3df_collider_destroy(sloth_gjk3df_collider_p c);
        /* 组合查询: 内部创建/销毁碰撞体, 一次调用返回命中 + 接触法线/深度。
         * 供脚本绑定使用: 避免脚本层手工持有 collider 句柄与 contact 出参。
         * 未命中时 normal/depth 为 0。 */
        typedef struct sloth_collision_gjk3df_box_box_result {
                bool hit;
                sloth_vec3f_t normal;
                sloth_fp_t depth;
        } sloth_collision_gjk3df_box_box_result_t;
        SLOTH_API sloth_collision_gjk3df_box_box_result_t sloth_collision_gjk3df_box_box(
                sloth_vec3f_t a_pos, sloth_vec3f_t a_half_size,
                sloth_vec3f_t b_pos, sloth_vec3f_t b_half_size,
                sloth_vec3f_t init_dir);
        /* vertices 按 num 个点传入(凸包); 未命中时 normal/depth 为 0。 */
        typedef struct sloth_collision_gjk3df_mesh_box_result {
                bool hit;
                sloth_vec3f_t normal;
                sloth_fp_t depth;
        } sloth_collision_gjk3df_mesh_box_result_t;
        SLOTH_API sloth_collision_gjk3df_mesh_box_result_t sloth_collision_gjk3df_mesh_box(
                const sloth_vec3f_t* vertices, int num,
                sloth_vec3f_t b_pos, sloth_vec3f_t b_half_size,
                sloth_vec3f_t init_dir);

        /* ============ GJK 3D 浮点版 (sloth_ft_t/sloth_vec3_t) ============ */
        /* 主碰撞检测: GJK + EPA, 返回是否碰撞, contact填充法线和深度 */
        SLOTH_API bool sloth_collision_gjk3d_collide(sloth_gjk3d_collider_p c1, sloth_gjk3d_collider_p c2,
                sloth_vec3_t init_dir, sloth_gjk3d_contact_p contact);
        /* 快捷初始化函数(仅设置参数,无内存分配) */
        SLOTH_API sloth_gjk3d_collider_p sloth_collision_gjk3d_init_sphere(sloth_vec3_t pos, sloth_ft_t radius);
        SLOTH_API sloth_gjk3d_collider_p sloth_collision_gjk3d_init_box(sloth_vec3_t pos, sloth_vec3_t half_size);
        SLOTH_API sloth_gjk3d_collider_p sloth_collision_gjk3d_init_capsule(sloth_vec3_t pos, sloth_ft_t radius, sloth_ft_t height, sloth_vec3_t axis);
        SLOTH_API sloth_gjk3d_collider_p sloth_collision_gjk3d_init_cylinder(sloth_vec3_t pos, sloth_ft_t radius, sloth_ft_t height);
        SLOTH_API sloth_gjk3d_collider_p sloth_collision_gjk3d_init_cone(sloth_vec3_t pos, sloth_ft_t radius, sloth_ft_t height);
        SLOTH_API sloth_gjk3d_collider_p sloth_collision_gjk3d_init_mesh(const sloth_vec3_t* vertices, int num);
        SLOTH_API void sloth_collision_gjk3d_collider_destroy(sloth_gjk3d_collider_p c);

        /* ==================== box2d ==================== */
        SLOTH_API sloth_box2d_world_p sloth_collision_box2d_create_world(sloth_vec2f_t gravity, int iterations);
        SLOTH_API void sloth_collision_box2d_clear_world(sloth_box2d_world_p world);
        SLOTH_API void sloth_collision_box2d_destroy_world(sloth_box2d_world_p world);
        SLOTH_API void sloth_collision_box2d_step(sloth_box2d_world_p world, sloth_fp_t dt);
        SLOTH_API sloth_box2d_body_p sloth_collision_box2d_create_body(sloth_box2d_world_p world, sloth_fp_t mass, sloth_fp_t bx, sloth_fp_t by);
        SLOTH_API void sloth_collision_box2d_destroy_body(sloth_box2d_world_p world, int id);
        SLOTH_API sloth_box2d_joint_p sloth_collision_box2d_create_joint(sloth_box2d_world_p world, int id1, int id2, sloth_vec2f_t anchor);
        SLOTH_API void sloth_collision_box2d_destroy_joint(sloth_box2d_world_p world, sloth_box2d_joint_p joint);
#ifdef __cplusplus
}
#endif

#endif /* SLOTH_COLLISION_IMPL_H */
