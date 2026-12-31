//========= Granny 2.7.0.6 SDK for granny2.dll (reverse-engineered) =========//
//
// Purpose:   типы данных и API Granny 2.7.0.6 (Dungeon Lords Steam Edition),
//            C++ x86 (32-bit). Скомпилировано и проверено MSVC.
//
// Sources:   экспорты DLL + self-describing type chains (авторитетно для 2.7);
//            прототипы функций — из SDK-заголовка 2.11 ТОЛЬКО при совпадении
//            числа аргументов с @bytes экспорта DLL, иначе generic-прототип.
//            Метка [2.11-ref] — типовая информация из заголовка 2.11 (требует
//            проверки); [DLL] — выведено из бинарного файла 2.7.0.6.
//
// $NoKeywords: $
//=============================================================================//
#ifndef GRANNY2_SDK_H
#define GRANNY2_SDK_H

#ifdef _WIN32
#pragma once
#endif

#include <stdint.h>

// Granny выравнивает структуры по 4 байта (проверено: все рантайм-структуры
// не имеют выравнивающих пробелов; размеры сверены с DLL: bone=152, skeleton=16,
// transform=68, material=24, mesh=44, model=84, file_info=92, track_group=136).
#pragma pack(push, 4)

//------- базовые типы (x86 32-bit) -----------------------------------------//
typedef char           granny_int8;
typedef unsigned char  granny_uint8;
typedef short          granny_int16;
typedef unsigned short granny_uint16;
typedef int            granny_int32;
typedef unsigned int   granny_uint32;
typedef int            granny_bool32;
typedef float          granny_real32;
typedef granny_uint16  granny_real16;
typedef granny_int32   granny_int32x;
typedef granny_int16   granny_int16x;
typedef granny_int8    granny_int8x;
typedef granny_uint32  granny_uint32x;
typedef granny_uint16  granny_uint16x;
typedef granny_uint8   granny_uint8x;
typedef granny_int32   granny_intaddrx;
typedef granny_uint32  granny_uintaddrx;
typedef long long      granny_int64x;
typedef unsigned long long granny_uint64x;
typedef double         granny_real64x;
typedef granny_real32  granny_matrix_4x4[4][4];

#define GRANNY_CALL __stdcall
#define GRANNY_CALLBACK(ret) ret __cdecl

//------- enum granny_member_type [DLL] -------------------------------------//
// теги дескрипторов типов; проверен по строкам DLL (0x5005e204+)
enum granny_member_type
{
    GrannyEndMember = 0,
    GrannyInlineMember = 1,
    GrannyReferenceMember = 2,
    GrannyReferenceToArrayMember = 3,
    GrannyArrayOfReferencesMember = 4,
    GrannyVariantReferenceMember = 5,
    GrannyUnsupportedMemberType___REMOVED_ = 6,
    GrannyReferenceToVariantArrayMember = 7,
    GrannyStringMember = 8,
    GrannyTransformMember = 9,
    GrannyReal32Member = 10,
    GrannyInt8Member = 11,
    GrannyUInt8Member = 12,
    GrannyBinormalInt8Member = 13,
    GrannyNormalUInt8Member = 14,
    GrannyInt16Member = 15,
    GrannyUInt16Member = 16,
    GrannyBinormalInt16Member = 17,
    GrannyNormalUInt16Member = 18,
    GrannyInt32Member = 19,
    GrannyUInt32Member = 20,
    GrannyReal16Member = 21,
    GrannyEmptyReferenceMember = 22,
    GrannyOnePastLastMemberType = 23,
};

//------- forward declarations (внутренние/opaque типы DLL) -----------------//
struct granny_allocated_block;
struct granny_allocation_header;
struct granny_allocation_information;
struct granny_animation;
struct granny_animation_binding;
struct granny_animation_binding_identifier;
struct granny_animation_lod_builder;
struct granny_art_tool_info;
struct granny_bitknit_decompress_state;
struct granny_bitknit_state;
struct granny_bone;
struct granny_bone_binding;
struct granny_bound_transform_track;
struct granny_box_intersection;
struct granny_bspline_error;
struct granny_bspline_solver;
struct granny_camera;
struct granny_compress_curve_parameters;
struct granny_control;
struct granny_controlled_animation;
struct granny_controlled_animation_builder;
struct granny_controlled_pose;
struct granny_controlled_spu_animation_builder;
struct granny_curve2;
struct granny_curve_builder;
struct granny_curve_data_d3_constant32f;
struct granny_curve_data_d3_k16u_c16u;
struct granny_curve_data_d3_k8u_c8u;
struct granny_curve_data_d3i1_k16u_c16u;
struct granny_curve_data_d3i1_k32f_c32f;
struct granny_curve_data_d3i1_k8u_c8u;
struct granny_curve_data_d4_constant32f;
struct granny_curve_data_d4n_k16u_c15u;
struct granny_curve_data_d4n_k8u_c7u;
struct granny_curve_data_d9i1_k16u_c16u;
struct granny_curve_data_d9i1_k8u_c8u;
struct granny_curve_data_d9i3_k16u_c16u;
struct granny_curve_data_d9i3_k8u_c8u;
struct granny_curve_data_da_constant32f;
struct granny_curve_data_da_identity;
struct granny_curve_data_da_k16u_c16u;
struct granny_curve_data_da_k32f_c32f;
struct granny_curve_data_da_k8u_c8u;
struct granny_curve_data_da_keyframes32f;
struct granny_curve_data_header;
struct granny_data_type_definition;
struct granny_defined_type;
struct granny_exporter_info;
struct granny_file;
struct granny_file_builder;
struct granny_file_compressor;
struct granny_file_data_tree_writer;
struct granny_file_decompressor;
struct granny_file_fixup;
struct granny_file_info;
struct granny_file_location;
struct granny_file_reader;
struct granny_file_writer;
struct granny_grn_file_header;
struct granny_grn_file_magic_value;
struct granny_grn_mixed_marshalling_fixup;
struct granny_grn_pointer_fixup;
struct granny_grn_reference;
struct granny_grn_section;
struct granny_local_pose;
struct granny_log_callback;
struct granny_material;
struct granny_material_binding;
struct granny_material_map;
struct granny_memory_arena;
struct granny_mesh;
struct granny_mesh_binding;
struct granny_mesh_builder;
struct granny_mesh_deformer;
struct granny_mirror_specification;
struct granny_model;
struct granny_model_control_binding;
struct granny_model_instance;
struct granny_model_mesh_binding;
struct granny_morph_target;
struct granny_noalloc_loading_mem;
struct granny_old_curve;
struct granny_oodle1_state;
struct granny_p3_vertex;
struct granny_periodic_loop;
struct granny_pixel_layout;
struct granny_pn33_vertex;
struct granny_png333_vertex;
struct granny_pngb3333_vertex;
struct granny_pngbt33332_vertex;
struct granny_pngbt33333_vertex;
struct granny_pngt3332_vertex;
struct granny_pnt332_vertex;
struct granny_pnt333_vertex;
struct granny_pntg3323_vertex;
struct granny_pointer_hash;
struct granny_pointer_hash_iterator;
struct granny_pose_cache;
struct granny_pt32_vertex;
struct granny_pwn313_vertex;
struct granny_pwn323_vertex;
struct granny_pwn343_vertex;
struct granny_pwng3133_vertex;
struct granny_pwng3233_vertex;
struct granny_pwng3433_vertex;
struct granny_pwngb31333_vertex;
struct granny_pwngb32333_vertex;
struct granny_pwngb34333_vertex;
struct granny_pwngbt313332_vertex;
struct granny_pwngbt323332_vertex;
struct granny_pwngbt343332_vertex;
struct granny_pwngt31332_vertex;
struct granny_pwngt32332_vertex;
struct granny_pwngt34332_vertex;
struct granny_pwnt3132_vertex;
struct granny_pwnt3232_vertex;
struct granny_pwnt3432_vertex;
struct granny_pwt322_vertex;
struct granny_radspu_command_queue;
struct granny_radspu_command_sma;
struct granny_radspu_command_sma_accel;
struct granny_radspu_command_ssc;
struct granny_retargeter;
struct granny_sample_context;
struct granny_skeleton;
struct granny_skeleton_builder;
struct granny_spu_animation;
struct granny_spu_animation_binding;
struct granny_spu_animation_binding_id;
struct granny_spu_animation_info;
struct granny_spu_controlled_animation;
struct granny_spu_curve_header_basic;
struct granny_spu_curve_header_quantized;
struct granny_spu_curve_header_quantized4n;
struct granny_spu_track_group;
struct granny_spu_transform_track;
struct granny_stack_allocator;
struct granny_string_database;
struct granny_string_table;
struct granny_system_clock;
struct granny_tangent_frame;
struct granny_text_track;
struct granny_text_track_entry;
struct granny_texture;
struct granny_texture_builder;
struct granny_texture_image;
struct granny_texture_mip_level;
struct granny_track_group;
struct granny_track_group_builder;
struct granny_track_group_sampler;
struct granny_track_mask;
struct granny_transform;
struct granny_transform_track;
struct granny_tri_annotation_set;
struct granny_tri_material_group;
struct granny_tri_topology;
struct granny_triangle_intersection;
struct granny_unbound_track_mask;
struct granny_unbound_weight;
struct granny_variant;
struct granny_variant_builder;
struct granny_vector_track;
struct granny_vertex_annotation_set;
struct granny_vertex_data;
struct granny_vertex_weight_arrays;
struct granny_world_pose;

//------- enum'ы [2.11-ref] — значения из заголовка SDK 2.11, ---------------//
// require verification against DLL code for 2.7 -----------------------------//
typedef enum granny_transform_flags { GrannyHasPosition = 0x1, GrannyHasOrientation = 0x2, GrannyHasScaleShear = 0x4, Grannytransform_flags_forceint = 0x7fffffff } granny_transform_flags;
typedef enum granny_marshalling_type { GrannyAnyMarshalling = 0x0, GrannyInt8Marshalling = 0x1, GrannyInt16Marshalling = 0x2, GrannyInt32Marshalling = 0x4, GrannyMarshallingMask = 0x7, Grannymarshalling_type_forceint = 0x7fffffff } granny_marshalling_type;
typedef enum granny_material_texture_type { GrannyUnknownTextureType, GrannyAmbientColorTexture, GrannyDiffuseColorTexture, GrannySpecularColorTexture, GrannySelfIlluminationTexture, GrannyOpacityTexture, GrannyBumpHeightTexture, GrannyReflectionTexture, GrannyRefractionTexture, GrannyDisplacementTexture, GrannyOnePastLastMaterialTextureType, Grannymaterial_texture_type_forceint = 0x7fffffff } granny_material_texture_type;
typedef enum granny_animation_flags { GrannyAnimationDefaultLoopCountValid = 0x1, GrannyAnimationDefaultToLoopClamping = 0x2, Grannyanimation_flags_forceint = 0x7fffffff } granny_animation_flags;
typedef enum granny_bound_transform_track_flags { GrannyBoundPositionCurveIsIdentity = (0x0 << 0), GrannyBoundPositionCurveIsConstant = (0x1 << 0), GrannyBoundPositionCurveIsKeyframed = (0x2 << 0), GrannyBoundPositionCurveIsGeneral = (0x3 << 0), GrannyBoundPositionCurveFlagMask = (0x3 << 0), GrannyBoundOrientationCurveIsIdentity = (0x0 << 2), GrannyBoundOrientationCurveIsConstant = (0x1 << 2), GrannyBoundOrientationCurveIsKeyframed = (0x2 << 2), GrannyBoundOrientationCurveIsGeneral = (0x3 << 2), GrannyBoundOrientationCurveFlagMask = (0x3 << 2), GrannyBoundScaleShearCurveIsIdentity = (0x0 << 4), GrannyBoundScaleShearCurveIsConstant = (0x1 << 4), GrannyBoundScaleShearCurveIsKeyframed = (0x2 << 4), GrannyBoundScaleShearCurveIsGeneral = (0x3 << 4), GrannyBoundScaleShearCurveFlagMask = (0x3 << 4), Grannybound_transform_track_flags_forceint = 0x7fffffff } granny_bound_transform_track_flags;
typedef enum granny_transform_file_flags { GrannyRenormalizeNormals = 0x1, GrannyReorderTriangleIndices = 0x2, Grannytransform_file_flags_forceint = 0x7fffffff } granny_transform_file_flags;
typedef enum granny_bink_texture_flags { GrannyBinkEncodeAlpha = 0x1, GrannyBinkUseScaledRGBInsteadOfYUV = 0x2, GrannyBinkUseBink1 = 0x4, Grannybink_texture_flags_forceint = 0x7fffffff } granny_bink_texture_flags;
typedef enum granny_bspline_solver_flags { GrannyBSplineSolverEvaluateAsQuaternions = 0x1, GrannyBSplineSolverAllowC0Splitting = 0x2, GrannyBSplineSolverAllowC1Splitting = 0x4, GrannyBSplineSolverExtraDOFKnotZero = 0x10, GrannyBSplineSolverForceEndpointAlignment = 0x20, GrannyBSplineSolverAllowReduceKeys = 0x40, GrannyBSplineSolverAllowReduceKeysOnMissedTolerance = 0x80, Grannybspline_solver_flags_forceint = 0x7fffffff } granny_bspline_solver_flags;
typedef enum granny_camera_output_z_range { GrannyCameraOutputZZeroToOne, GrannyCameraOutputZNegativeOneToOne, GrannyCameraOutputZNegativeOneToZero, Grannycamera_output_z_range_forceint = 0x7fffffff } granny_camera_output_z_range;
typedef enum granny_accumulation_mode { GrannyNoAccumulation, GrannyConstantExtractionAccumulation, GrannyVariableDeltaAccumulation, Grannyaccumulation_mode_forceint = 0x7fffffff } granny_accumulation_mode;
typedef enum granny_file_data_tree_flags { GrannyExcludeTypeTree = 0x1, Grannydata_tree_flags_forceint = 0x7fffffff } granny_file_data_tree_flags;
typedef enum granny_deformation_type { GrannyDeformPosition = 1, GrannyDeformPositionNormal, GrannyDeformPositionNormalTangent, GrannyDeformPositionNormalTangentBinormal, Grannydeformation_type_forceint = 0x7fffffff } granny_deformation_type;
typedef enum granny_compression_type { GrannyNoCompression, GrannyOodle0Compression, GrannyOodle1Compression, GrannyBitKnitCompression, GrannyBitKnit2Compression, GrannyOnePastLastCompressionType, Grannycompression_type_forceint = 0x7fffffff } granny_compression_type;
typedef enum granny_compression_type_flags { GrannyEnableFixupCompression = 1 << 0, GrannyEnableSubsectionMerging = 1 << 1, GrannyEnableIncrementalDecompression = 1 << 2, Grannycompression_type_flags_forceint = 0x7fffffff } granny_compression_type_flags;
typedef enum granny_standard_section_index { GrannyStandardMainSection = 0, GrannyStandardRigidVertexSection = 1, GrannyStandardRigidIndexSection = 2, GrannyStandardDeformableVertexSection = 3, GrannyStandardDeformableIndexSection = 4, GrannyStandardTextureSection = 5, GrannyStandardDiscardableSection = 6, GrannyStandardUnloadedSection = 7, GrannyStandardSectionCount, Grannystandard_section_index_forceint = 0x7fffffff } granny_standard_section_index;
typedef enum granny_grn_type_tag { GrannyFirstGRNUserTag = 0, GrannyLastGRNUserTag = 0x7FFFFFFF, GrannyFirstGRNStandardTag = 0x80000000, GrannyLastGRNStandardTag = 0xFFFFFFFF } granny_grn_type_tag;
typedef enum granny_file_writer_seek_type { GrannySeekStart = 0, GrannySeekEnd = 1, GrannySeekCurrent = 2, Grannyfile_writer_seek_type_forceint = 0x7fffffff } granny_file_writer_seek_type;
typedef enum granny_pixel_filter_type { GrannyCubicPixelFilter, GrannyLinearPixelFilter, GrannyBoxPixelFilter, GrannyOnePastLastPixelFilterType, Grannypixel_filter_type_forceint = 0x7fffffff } granny_pixel_filter_type;
typedef enum granny_log_message_type { GrannyIgnoredLogMessage, GrannyNoteLogMessage, GrannyWarningLogMessage, GrannyErrorLogMessage, GrannyOnePastLastMessageType, Grannylog_message_type_forceint = 0x7fffffff } granny_log_message_type;
typedef enum granny_log_message_origin { GrannyNotImplementedLogMessage, GrannyApplicationLogMessage, GrannyWin32SubsystemLogMessage, GrannyWin64SubsystemLogMessage, GrannyWinXXSubsystemLogMessage, GrannyMacOSSubsystemLogMessage, GrannyANSISubsystemLogMessage, GrannyNACLSubsystemLogMessage, GrannyGamecubeSubsystemLogMessage, GrannyPS2SubsystemLogMessage, GrannyPSPSubsystemLogMessage, GrannyPS3SubsystemLogMessage, GrannyXboxSubsystemLogMessage, GrannyXenonSubsystemLogMessage, GrannyN3DSSubsystemLogMessage, GrannyWiiSubsystemLogMessage, GrannyWiiUSubsystemLogMessage, GrannyDurangoSubsystemLogMessage, GrannyPS4SubsystemLogMessage, GrannyMAXSubsystemLogMessage, GrannyMayaSubsystemLogMessage, GrannyXSISubsystemLogMessage, GrannyModoSubsystemLogMessage, GrannyLightwaveSubsystemLogMessage, GrannyFileWritingLogMessage, GrannyFileReadingLogMessage, GrannyExporterLogMessage, GrannyCompressorLogMessage, GrannyStringLogMessage, GrannyStringTableLogMessage, GrannyVertexLayoutLogMessage, GrannyMeshLogMessage, GrannyPropertyLogMessage, GrannySkeletonLogMessage, GrannyAnimationLogMessage, GrannySetupGraphLogMessage, GrannyTextureLogMessage, GrannyBSplineLogMessage, GrannyHashLogMessage, GrannyLinkerLogMessage, GrannyInstantiatorLogMessage, GrannyDataTypeLogMessage, GrannyNameMapLogMessage, GrannyMaterialLogMessage, GrannyModelLogMessage, GrannyStackAllocatorLogMessage, GrannyFixedAllocatorLogMessage, GrannySceneLogMessage, GrannyTrackMaskLogMessage, GrannyLocalPoseLogMessage, GrannyWorldPoseLogMessage, GrannyNameLibraryLogMessage, GrannyControlLogMessage, GrannyMeshBindingLogMessage, GrannyMathLogMessage, GrannyVersionLogMessage, GrannyMemoryLogMessage, GrannyDeformerLogMessage, GrannyVoxelLogMessage, GrannyBitmapLogMessage, GrannyIKLogMessage, GrannyCurveLogMessage, GrannyTrackGroupLogMessage, GrannyThreadSafetyLogMessage, GrannyQuantizeLogMessage, GrannyBlendDagLogMessage, GrannyAssertionLogMessage, GrannyArenaAllocatorLogMessage, GrannyFileOperationLogMessage, GrannyCameraLogMessage, GrannyTelemetryLogMessage, GrannyGStateLogMessage, GrannyOnePastLastMessageOrigin, Grannylog_message_origin_forceint = 0x7fffffff } granny_log_message_origin;
typedef enum granny_allocation_intent { GrannyAllocationUnknown = 0, GrannyAllocationTemporary = 1, GrannyAllocationInstance = 2, GrannyAllocationFileData = 3, GrannyAllocationLongTerm = 4, GrannyAllocationBuilder = 5, Grannyallocation_intent_forceint = 0x7fffffff } granny_allocation_intent;
typedef enum granny_deformer_tail_flags { GrannyDontAllowUncopiedTail, GrannyAllowUncopiedTail, GrannyAllowUninitializedDestTail, Grannydeformer_tail_flags_forceint = 0x7fffffff } granny_deformer_tail_flags;
typedef enum granny_mirror_axis { GrannyMirrorXAxis = 0, GrannyMirrorYAxis = 1, GrannyMirrorZAxis = 2, GrannyMirrorAllAxes = 3, Grannymirror_axis_forceint = 0x7fffffff } granny_mirror_axis;
typedef enum granny_quaternion_mode { GrannyBlendQuaternionDirectly = 0, GrannyBlendQuaternionInverted = 1, GrannyBlendQuaternionNeighborhooded = 2, GrannyBlendQuaternionAccumNeighborhooded = 3, Grannyquaternion_mode_forceint = 0x7fffffff } granny_quaternion_mode;
typedef enum granny_s3tc_texture_format { GrannyS3TCBGR565, GrannyS3TCBGRA5551, GrannyS3TCBGRA8888MappedAlpha, GrannyS3TCBGRA8888InterpolatedAlpha, GrannyOnePastLastS3TCTextureFormat, Grannys3tc_texture_format_forceint = 0x7fffffff } granny_s3tc_texture_format;
typedef enum granny_skeleton_lod_type { GrannyNoSkeletonLOD = 0x0, GrannyEstimatedLOD = 0x1, GrannyMeasuredLOD = 0x2, Grannyskeleton_lod_type_forceint = 0x7fffffff } granny_skeleton_lod_type;
typedef enum granny_samplemodel_command_type { GrannySPUCommand_Reserved0 = 0, GrannySPUCommand_Reserved1 = 1, GrannySPUCommand_SampleModelAnims = 2, GrannySPUCommand_SampleModelAnimAccelerated = 3, GrannySPUCommand_SampleSingleControl = 4, Grannysamplemodel_command_type_forceint = 0x7fffffff } granny_samplemodel_command_type;
typedef enum granny_spu_curve_types { GrannySPUCurveTypeReal32 = 0, GrannySPUCurveTypeK16 = 1, GrannySPUCurveTypeK8 = 2, GrannySPUCurveType4nK16 = 3, GrannySPUCurveType4nK8 = 4, Grannyspu_curve_types_forceint = 0x7fffffff } granny_spu_curve_types;
typedef enum granny_spu_replication_type { GrannySPUReplicationRaw = 0, GrannySPUReplicationNormOri = 1, GrannySPUReplicationDiagonalSS = 2, Grannyspu_replication_type_forceint = 0x7fffffff } granny_spu_replication_type;
typedef enum granny_spu_constants { GrannyMaxSPUBones = 160, GrannyMaxSPUTransformTrackSize = (32 << 10), Grannyspu_constants_forceint = 0x7fffffff } granny_spu_constants;
typedef enum granny_texture_type { GrannyColorMapTextureType = 0, GrannyCubeMapTextureType = 1, GrannyOnePastLastTextureType, Grannytexture_type_forceint = 0x7fffffff } granny_texture_type;
typedef enum granny_texture_encoding { GrannyUserTextureEncoding = 0, GrannyRawTextureEncoding = 1, GrannyS3TCTextureEncoding = 2, GrannyBinkTextureEncoding = 3, GrannyYCoCgTextureEncoding = 4, GrannyOnePastLastTextureEncoding, Grannytexture_encoding_forceint = 0x7fffffff } granny_texture_encoding;
typedef enum granny_transform_track_flags { GrannyUseAccumulatorNeighborhood = 0x1, Grannytransform_track_flags_forceint = 0x7fffffff } granny_transform_track_flags;
typedef enum granny_track_group_flags { GrannyAccumulationExtracted = 0x1, GrannyTrackGroupIsSorted = 0x2, GrannyAccumulationIsVDA = 0x4, GrannyTrackGroupIsMorphs = 0x8, Grannytrack_group_flags_forceint = 0x7fffffff } granny_track_group_flags;
typedef enum granny_vector_diff_mode { GrannyDiffAsVectors, GrannyDiffAsQuaternions, GrannyManhattanMetric, Grannyvector_diff_mode_forceint = 0x7fffffff } granny_vector_diff_mode;
typedef enum granny_extract_track_mask_result { GrannyExtractTrackMaskResult_AllDataPresent, GrannyExtractTrackMaskResult_PartialDataPresent, GrannyExtractTrackMaskResult_NoDataPresent, Grannyextract_track_mask_forceint = 0x7fffffff } granny_extract_track_mask_result;
typedef enum granny_composite_flag { GrannyIncludeComposites = 0, GrannyExcludeComposites = 1, Grannycomposite_flag_forceint = 0x7fffffff } granny_composite_flag;

//------- callback typedefs [2.11-ref] --------------------------------------//
typedef GRANNY_CALLBACK(bool) granny_conversion_handler(granny_data_type_definition const* SourceType, void const* SourceMember, granny_data_type_definition const* DestType, void* DestMember);
typedef GRANNY_CALLBACK(granny_data_type_definition const*) granny_variant_replace_fn(granny_data_type_definition const* SourceType, void const* SourceMember);
typedef GRANNY_CALLBACK(char*) granny_rebase_pointers_string_callback(void* Data, granny_uint32 Identifier);
typedef GRANNY_CALLBACK(void) granny_note_null_location(void* Data, void* Location);
typedef GRANNY_CALLBACK(granny_uint32) granny_file_writer_string_callback(void* Data, char const* String);
typedef GRANNY_CALLBACK(granny_file_reader*) granny_open_file_reader_callback(char const* FileName);
typedef GRANNY_CALLBACK(void) granny_close_file_reader_callback(granny_file_reader* Reader);
typedef GRANNY_CALLBACK(granny_int32x) granny_read_at_most_callback(granny_file_reader* Reader, granny_int32x FilePosition, granny_int32x UInt8Count, void* Buffer);
typedef GRANNY_CALLBACK(bool) granny_get_reader_size_callback(granny_file_reader* Reader, granny_int32x* NumBytes);
typedef GRANNY_CALLBACK(granny_file_writer*) granny_open_file_writer_callback(char const* FileName, bool EraseExisting);
typedef GRANNY_CALLBACK(void) granny_delete_file_writer_callback(granny_file_writer* Writer);
typedef GRANNY_CALLBACK(granny_int32x) granny_seek_file_writer_callback(granny_file_writer* Writer, granny_int32x OffsetInUInt8s, granny_int32x SeekType);
typedef GRANNY_CALLBACK(bool) granny_write_file_writer_callback(granny_file_writer* Writer, granny_int32x UInt8Count, void const* WritePointer);
typedef GRANNY_CALLBACK(void) granny_begincrc_file_writer_callback(granny_file_writer* Writer);
typedef GRANNY_CALLBACK(granny_uint32) granny_endcrc_file_writer_callback(granny_file_writer* Writer);
typedef GRANNY_CALLBACK(void) granny_log_function(granny_log_message_type Type, granny_log_message_origin Origin, char const* File, granny_int32x Line, char const* Message, void* UserData);
typedef GRANNY_CALLBACK(void*) granny_allocate_callback(char const* File, granny_int32x Line, granny_uintaddrx Alignment, granny_uintaddrx Size, granny_int32x AllocationIntent);
typedef GRANNY_CALLBACK(void) granny_deallocate_callback(char const* File, granny_int32x Line, void* Memory);
typedef GRANNY_CALLBACK(bool) granny_mirror_name_callback(char const* BaseName, char* MirroredNameBuffer, granny_int32x BufferSize, void* UserData);
typedef GRANNY_CALLBACK(granny_int32x) granny_string_comparison_callback(char const* A, char const* B);
typedef GRANNY_CALLBACK(granny_uint32x) granny_thread_id_callback(void);
typedef GRANNY_CALLBACK(void) granny_track_sampler(granny_sample_context const* Context, granny_transform_track const* SourceTrack, granny_bound_transform_track* Track, granny_transform const* RestTransform, granny_real32 const* ParentMatrix, granny_real32* WorldResult);

//======= core types [DLL] ==================================================//
//------- granny_data_type_definition -------------------------------------------
// дескриптор типа (32 байта); цепочка членов завершается записью tag=0
struct granny_data_type_definition
{
    granny_member_type Type;
    char const * Name;
    granny_data_type_definition * ReferenceType;
    granny_int32 ArrayWidth;
    granny_int32 Extra0;
    granny_int32 Extra1;
    granny_int32 Extra2;
    granny_uint32 Ignored;
};

//------- granny_variant --------------------------------------------------------
// variant (8 байт)
struct granny_variant
{
    granny_data_type_definition * Type;
    void * Object;
};

//------- granny_transform ------------------------------------------------------
// transform (68 байт): Flags + Position[3] + Orientation[4] + ScaleShear[9]
struct granny_transform
{
    granny_uint32 Flags;
    granny_real32 Position0;
    granny_real32 Position1;
    granny_real32 Position2;
    granny_real32 Orientation0;
    granny_real32 Orientation1;
    granny_real32 Orientation2;
    granny_real32 Orientation3;
    granny_real32 ScaleShear0;
    granny_real32 ScaleShear1;
    granny_real32 ScaleShear2;
    granny_real32 ScaleShear3;
    granny_real32 ScaleShear4;
    granny_real32 ScaleShear5;
    granny_real32 ScaleShear6;
    granny_real32 ScaleShear7;
    granny_real32 ScaleShear8;
};

//------- granny_triple ---------------------------------------------------------
struct granny_triple
{
    granny_real32 X;
    granny_real32 Y;
    granny_real32 Z;
};

//------- granny_quad -----------------------------------------------------------
struct granny_quad
{
    granny_real32 X;
    granny_real32 Y;
    granny_real32 Z;
    granny_real32 W;
};

//------- granny_pixel_layout ---------------------------------------------------
// layout пиксельного формата (36 байт)
struct granny_pixel_layout
{
    granny_int32 BytesPerPixel;
    granny_int32 ShiftForComponent0;
    granny_int32 ShiftForComponent1;
    granny_int32 ShiftForComponent2;
    granny_int32 ShiftForComponent3;
    granny_int32 BitsForComponent0;
    granny_int32 BitsForComponent1;
    granny_int32 BitsForComponent2;
    granny_int32 BitsForComponent3;
};

//------- granny_track_mask -----------------------------------------------------
// {Weight, BoneCount, Bones[]}; Identity = {1.0, 0}
struct granny_track_mask
{
    granny_real32 Weight;
    granny_int32 BoneCount;
    granny_int32 BonesInline;
};

//------- granny_grn_file_magic_value -------------------------------------------
// GUID memory-версии GR2 (16 байт)
struct granny_grn_file_magic_value
{
    granny_uint32 D0;
    granny_uint32 D1;
    granny_uint32 D2;
    granny_uint32 D3;
};

//------- granny_grn_file_header_v6 ---------------------------------------------
// заголовок GR2-файла версии 6 (сверен по реальным файлам)
struct granny_grn_file_header_v6
{
    granny_uint8 Magic0;
    granny_uint8 Magic1;
    granny_uint8 Magic2;
    granny_uint8 Magic3;
    granny_uint8 Magic4;
    granny_uint8 Magic5;
    granny_uint8 Magic6;
    granny_uint8 Magic7;
    granny_uint8 Magic8;
    granny_uint8 Magic9;
    granny_uint8 Magic10;
    granny_uint8 Magic11;
    granny_uint8 Magic12;
    granny_uint8 Magic13;
    granny_uint8 Magic14;
    granny_uint8 Magic15;
    granny_uint32 Field10;
    granny_uint32 Pad14;
    granny_uint32 Pad18;
    granny_uint32 Pad1C;
    granny_uint32 Version;
    granny_uint32 TotalSize;
    granny_uint32 CRC;
    granny_uint32 SectionArrayOffset;
    granny_uint32 SectionArrayCount;
};

//======= runtime object types [DLL] =======================================//
// массив = { granny_int32 Count; T* Items }; строка = char const*;
// variant = 8 байт. Выведено из type chains 2.7.0.6; размеры сверены.
//------- granny_animation ------------------------------------------------------
struct granny_animation
{
    char const * Name;
    granny_real32 Duration;
    granny_real32 TimeStep;
    granny_real32 Oversampling;
    granny_int32 TrackGroupsCount;  // array count
    granny_track_group * TrackGroups;  // array pointer
};

//------- granny_art_tool_info --------------------------------------------------
struct granny_art_tool_info
{
    char const * FromArtToolName;
    granny_int32 ArtToolMajorRevision;
    granny_int32 ArtToolMinorRevision;
    granny_real32 UnitsPerMeter;
    granny_real32 Origin[3];
    granny_real32 RightVector[3];
    granny_real32 UpVector[3];
    granny_real32 BackVector[3];
};

//------- granny_bone_binding ---------------------------------------------------
struct granny_bone_binding
{
    char const * BoneName;
    granny_real32 OBBMin[3];
    granny_real32 OBBMax[3];
    granny_int32 TriangleIndicesCount;  // array count
    granny_int32 * TriangleIndices;  // array pointer
};

//------- granny_bone -----------------------------------------------------------
struct granny_bone
{
    char const * Name;
    granny_int32 ParentIndex;
    granny_transform Transform;
    granny_real32 InverseWorldTransform[16];
    granny_real32 LODError;
    granny_variant ExtendedData;
};

//------- granny_curve2 ---------------------------------------------------------
struct granny_curve2
{
    granny_variant CurveData;
};

//------- granny_curve_data_header ----------------------------------------------
struct granny_curve_data_header
{
    granny_uint8 Format;
    granny_uint8 Degree;
};

//------- granny_exporter_info --------------------------------------------------
struct granny_exporter_info
{
    char const * ExporterName;
    granny_int32 ExporterMajorRevision;
    granny_int32 ExporterMinorRevision;
    granny_int32 ExporterCustomization;
    granny_int32 ExporterBuildNumber;
};

//------- granny_file_info ------------------------------------------------------
struct granny_file_info
{
    granny_art_tool_info * ArtToolInfo;
    granny_exporter_info * ExporterInfo;
    char const * FromFileName;
    granny_int32 TexturesCount;  // array count
    granny_texture * Textures;  // array pointer
    granny_int32 MaterialsCount;  // array count
    granny_material * Materials;  // array pointer
    granny_int32 SkeletonsCount;  // array count
    granny_skeleton * Skeletons;  // array pointer
    granny_int32 VertexDatasCount;  // array count
    granny_vertex_data * VertexDatas;  // array pointer
    granny_int32 TriTopologiesCount;  // array count
    granny_tri_topology * TriTopologies;  // array pointer
    granny_int32 MeshesCount;  // array count
    granny_mesh * Meshes;  // array pointer
    granny_int32 ModelsCount;  // array count
    granny_model * Models;  // array pointer
    granny_int32 TrackGroupsCount;  // array count
    granny_track_group * TrackGroups;  // array pointer
    granny_int32 AnimationsCount;  // array count
    granny_animation * Animations;  // array pointer
    granny_variant ExtendedData;
};

//------- granny_gbx333_vertex --------------------------------------------------
struct granny_gbx333_vertex
{
    granny_real32 Tangent[3];
    granny_real32 Binormal[3];
    granny_real32 TangentBinormalCross[3];
};

//------- granny_material_binding -----------------------------------------------
struct granny_material_binding
{
    granny_material * Material;
};

//------- granny_material_map ---------------------------------------------------
struct granny_material_map
{
    char const * Usage;
    granny_material * Map;
};

//------- granny_material -------------------------------------------------------
struct granny_material
{
    char const * Name;
    granny_int32 MapsCount;  // array count
    granny_material_map * Maps;  // array pointer
    granny_texture * Texture;
    granny_variant ExtendedData;
};

//------- granny_mesh -----------------------------------------------------------
struct granny_mesh
{
    char const * Name;
    granny_vertex_data * PrimaryVertexData;
    granny_int32 MorphTargetsCount;  // array count
    granny_morph_target * MorphTargets;  // array pointer
    granny_tri_topology * PrimaryTopology;
    granny_int32 MaterialBindingsCount;  // array count
    granny_material_binding * MaterialBindings;  // array pointer
    granny_int32 BoneBindingsCount;  // array count
    granny_bone_binding * BoneBindings;  // array pointer
    granny_variant ExtendedData;
};

//------- granny_model_mesh_binding ---------------------------------------------
struct granny_model_mesh_binding
{
    granny_mesh * Mesh;
};

//------- granny_model ----------------------------------------------------------
struct granny_model
{
    char const * Name;
    granny_skeleton * Skeleton;
    granny_transform InitialPlacement;
    granny_int32 MeshBindingsCount;  // array count
    granny_model_mesh_binding * MeshBindings;  // array pointer
};

//------- granny_morph_target ---------------------------------------------------
struct granny_morph_target
{
    char const * ScalarName;
    granny_vertex_data * VertexData;
};

//------- granny_old_curve ------------------------------------------------------
struct granny_old_curve
{
    granny_int32 Degree;
    granny_int32 KnotsCount;  // array count
    granny_real32 * Knots;  // array pointer
    granny_int32 ControlsCount;  // array count
    granny_real32 * Controls;  // array pointer
};

//------- granny_p3_vertex ------------------------------------------------------
struct granny_p3_vertex
{
    granny_real32 Position[3];
};

//------- granny_pn33_vertex ----------------------------------------------------
struct granny_pn33_vertex
{
    granny_real32 Position[3];
    granny_real32 Normal[3];
};

//------- granny_png333_vertex --------------------------------------------------
struct granny_png333_vertex
{
    granny_real32 Position[3];
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
};

//------- granny_pngb3333_vertex ------------------------------------------------
struct granny_pngb3333_vertex
{
    granny_real32 Position[3];
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
    granny_real32 Binormal[3];
};

//------- granny_pngbt33332_vertex ----------------------------------------------
struct granny_pngbt33332_vertex
{
    granny_real32 Position[3];
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
    granny_real32 Binormal[3];
    granny_real32 TextureCoordinates0[2];
};

//------- granny_pngbt33333_vertex ----------------------------------------------
struct granny_pngbt33333_vertex
{
    granny_real32 Position[3];
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
    granny_real32 Binormal[3];
    granny_real32 TextureCoordinates0[3];
};

//------- granny_pngt3332_vertex ------------------------------------------------
struct granny_pngt3332_vertex
{
    granny_real32 Position[3];
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
    granny_real32 TextureCoordinates0[2];
};

//------- granny_pnt332_vertex --------------------------------------------------
struct granny_pnt332_vertex
{
    granny_real32 Position[3];
    granny_real32 Normal[3];
    granny_real32 TextureCoordinates0[2];
};

//------- granny_pnt333_vertex --------------------------------------------------
struct granny_pnt333_vertex
{
    granny_real32 Position[3];
    granny_real32 Normal[3];
    granny_real32 TextureCoordinates0[3];
};

//------- granny_pt32_vertex ----------------------------------------------------
struct granny_pt32_vertex
{
    granny_real32 Position[3];
    granny_real32 TextureCoordinates0[2];
};

//------- granny_pwn313_vertex --------------------------------------------------
struct granny_pwn313_vertex
{
    granny_real32 Position[3];
    granny_uint32 BoneIndices;
    granny_real32 Normal[3];
};

//------- granny_pwn323_vertex --------------------------------------------------
struct granny_pwn323_vertex
{
    granny_real32 Position[3];
    granny_uint8 BoneWeights;
    granny_uint8 BoneIndices;
    granny_real32 Normal[3];
};

//------- granny_pwn343_vertex --------------------------------------------------
struct granny_pwn343_vertex
{
    granny_real32 Position[3];
    granny_uint8 BoneWeights;
    granny_uint8 BoneIndices;
    granny_real32 Normal[3];
};

//------- granny_pwng3133_vertex ------------------------------------------------
struct granny_pwng3133_vertex
{
    granny_real32 Position[3];
    granny_uint32 BoneIndices;
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
};

//------- granny_pwng3233_vertex ------------------------------------------------
struct granny_pwng3233_vertex
{
    granny_real32 Position[3];
    granny_uint8 BoneWeights;
    granny_uint8 BoneIndices;
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
};

//------- granny_pwng3433_vertex ------------------------------------------------
struct granny_pwng3433_vertex
{
    granny_real32 Position[3];
    granny_uint8 BoneWeights;
    granny_uint8 BoneIndices;
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
};

//------- granny_pwngb31333_vertex ----------------------------------------------
struct granny_pwngb31333_vertex
{
    granny_real32 Position[3];
    granny_uint32 BoneIndices;
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
    granny_real32 Binormal[3];
};

//------- granny_pwngb32333_vertex ----------------------------------------------
struct granny_pwngb32333_vertex
{
    granny_real32 Position[3];
    granny_uint8 BoneWeights;
    granny_uint8 BoneIndices;
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
    granny_real32 Binormal[3];
};

//------- granny_pwngb34333_vertex ----------------------------------------------
struct granny_pwngb34333_vertex
{
    granny_real32 Position[3];
    granny_uint8 BoneWeights;
    granny_uint8 BoneIndices;
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
    granny_real32 Binormal[3];
};

//------- granny_pwngbt313332_vertex --------------------------------------------
struct granny_pwngbt313332_vertex
{
    granny_real32 Position[3];
    granny_uint32 BoneIndices;
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
    granny_real32 Binormal[3];
    granny_real32 TextureCoordinates0[2];
};

//------- granny_pwngbt323332_vertex --------------------------------------------
struct granny_pwngbt323332_vertex
{
    granny_real32 Position[3];
    granny_uint8 BoneWeights;
    granny_uint8 BoneIndices;
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
    granny_real32 Binormal[3];
    granny_real32 TextureCoordinates0[2];
};

//------- granny_pwngbt343332_vertex --------------------------------------------
struct granny_pwngbt343332_vertex
{
    granny_real32 Position[3];
    granny_uint8 BoneWeights;
    granny_uint8 BoneIndices;
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
    granny_real32 Binormal[3];
    granny_real32 TextureCoordinates0[2];
};

//------- granny_pwngt31332_vertex ----------------------------------------------
struct granny_pwngt31332_vertex
{
    granny_real32 Position[3];
    granny_uint32 BoneIndices;
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
    granny_real32 TextureCoordinates0[3];
};

//------- granny_pwngt32332_vertex ----------------------------------------------
struct granny_pwngt32332_vertex
{
    granny_real32 Position[3];
    granny_uint8 BoneWeights;
    granny_uint8 BoneIndices;
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
    granny_real32 TextureCoordinates0[2];
};

//------- granny_pwngt34332_vertex ----------------------------------------------
struct granny_pwngt34332_vertex
{
    granny_real32 Position[3];
    granny_uint8 BoneWeights;
    granny_uint8 BoneIndices;
    granny_real32 Normal[3];
    granny_real32 Tangent[3];
    granny_real32 TextureCoordinates0[2];
};

//------- granny_pwnt3132_vertex ------------------------------------------------
struct granny_pwnt3132_vertex
{
    granny_real32 Position[3];
    granny_uint32 BoneIndices;
    granny_real32 Normal[3];
    granny_real32 TextureCoordinates0[2];
};

//------- granny_pwnt3232_vertex ------------------------------------------------
struct granny_pwnt3232_vertex
{
    granny_real32 Position[3];
    granny_uint8 BoneWeights;
    granny_uint8 BoneIndices;
    granny_real32 Normal[3];
    granny_real32 TextureCoordinates0[2];
};

//------- granny_pwnt3432_vertex ------------------------------------------------
struct granny_pwnt3432_vertex
{
    granny_real32 Position[3];
    granny_uint8 BoneWeights;
    granny_uint8 BoneIndices;
    granny_real32 Normal[3];
    granny_real32 TextureCoordinates0[2];
};

//------- granny_periodic_loop --------------------------------------------------
struct granny_periodic_loop
{
    granny_real32 Radius;
    granny_real32 dAngle;
    granny_real32 dZ;
    granny_real32 BasisX[3];
    granny_real32 BasisY[3];
    granny_real32 Axis[3];
};

//------- granny_skeleton -------------------------------------------------------
struct granny_skeleton
{
    char const * Name;
    granny_int32 BonesCount;  // array count
    granny_bone * Bones;  // array pointer
    granny_int32 LODType;
};

//------- granny_text_track_entry -----------------------------------------------
struct granny_text_track_entry
{
    granny_real32 TimeStamp;
    char const * Text;
};

//------- granny_text_track -----------------------------------------------------
struct granny_text_track
{
    char const * Name;
    granny_int32 EntriesCount;  // array count
    granny_text_track_entry * Entries;  // array pointer
};

//------- granny_texture_mip_level ----------------------------------------------
struct granny_texture_mip_level
{
    granny_int32 Stride;
    granny_int32 PixelBytesCount;  // array count
    granny_uint8 * PixelBytes;  // array pointer
};

//------- granny_texture --------------------------------------------------------
struct granny_texture
{
    char const * FromFileName;
    granny_int32 TextureType;
    granny_int32 Width;
    granny_int32 Height;
    granny_int32 Encoding;
    granny_int32 SubFormat;
    granny_pixel_layout Layout;  // inline
    granny_int32 ImagesCount;  // array count
    granny_texture_image * Images;  // array pointer
    granny_variant ExtendedData;
};

//------- granny_track_group ----------------------------------------------------
struct granny_track_group
{
    char const * Name;
    granny_int32 VectorTracksCount;  // array count
    granny_vector_track * VectorTracks;  // array pointer
    granny_int32 TransformTracksCount;  // array count
    granny_transform_track * TransformTracks;  // array pointer
    granny_int32 TransformLODErrorsCount;  // array count
    granny_real32 * TransformLODErrors;  // array pointer
    granny_int32 TextTracksCount;  // array count
    granny_text_track * TextTracks;  // array pointer
    granny_transform InitialPlacement;
    granny_int32 AccumulationFlags;
    granny_real32 LoopTranslation[3];
    granny_periodic_loop * PeriodicLoop;
    granny_transform_track * RootMotion;
    granny_variant ExtendedData;
};

//------- granny_transform_track ------------------------------------------------
struct granny_transform_track
{
    char const * Name;
    granny_int32 Flags;
    granny_curve2 PositionCurve;  // inline
    granny_curve2 OrientationCurve;  // inline
    granny_curve2 ScaleShearCurve;  // inline
};

//------- granny_tri_annotation_set ---------------------------------------------
struct granny_tri_annotation_set
{
    char const * Name;
    granny_int32 TriAnnotationsCount;  // array count
    granny_variant * TriAnnotations;  // variant array
    granny_int32 IndicesMapFromTriToAnnotation;
    granny_int32 TriAnnotationIndicesCount;  // array count
    granny_int32 * TriAnnotationIndices;  // array pointer
};

//------- granny_tri_material_group ---------------------------------------------
struct granny_tri_material_group
{
    granny_int32 MaterialIndex;
    granny_int32 TriFirst;
    granny_int32 TriCount;
};

//------- granny_tri_topology ---------------------------------------------------
struct granny_tri_topology
{
    granny_int32 GroupsCount;  // array count
    granny_tri_material_group * Groups;  // array pointer
    granny_int32 IndicesCount;  // array count
    granny_int32 * Indices;  // array pointer
    granny_int32 Indices16Count;  // array count
    granny_int16 * Indices16;  // array pointer
    granny_int32 VertexToVertexMapCount;  // array count
    granny_int32 * VertexToVertexMap;  // array pointer
    granny_int32 VertexToTriangleMapCount;  // array count
    granny_int32 * VertexToTriangleMap;  // array pointer
    granny_int32 SideToNeighborMapCount;  // array count
    granny_int32 * SideToNeighborMap;  // array pointer
    granny_int32 BonesForTriangleCount;  // array count
    granny_int32 * BonesForTriangle;  // array pointer
    granny_int32 TriangleToBoneIndicesCount;  // array count
    granny_int32 * TriangleToBoneIndices;  // array pointer
    granny_int32 TriAnnotationSetsCount;  // array count
    granny_tri_annotation_set * TriAnnotationSets;  // array pointer
};

//------- granny_vector_track ---------------------------------------------------
struct granny_vector_track
{
    char const * Name;
    granny_int32 Dimension;
    granny_curve2 ValueCurve;  // inline
};

//------- granny_vertex_annotation_set ------------------------------------------
struct granny_vertex_annotation_set
{
    char const * Name;
    granny_int32 VertexAnnotationsCount;  // array count
    granny_variant * VertexAnnotations;  // variant array
    granny_int32 IndicesMapFromVertexToAnnotation;
    granny_int32 VertexAnnotationIndicesCount;  // array count
    granny_int32 * VertexAnnotationIndices;  // array pointer
};

//------- granny_vertex_data ----------------------------------------------------
struct granny_vertex_data
{
    granny_int32 VerticesCount;  // array count
    granny_variant * Vertices;  // variant array
    granny_int32 VertexComponentNamesCount;  // array count
    char const * * VertexComponentNames;  // array pointer
    granny_int32 VertexAnnotationSetsCount;  // array count
    granny_vertex_annotation_set * VertexAnnotationSets;  // array pointer
};

//------- granny_vertex_weight_arrays -------------------------------------------
struct granny_vertex_weight_arrays
{
    granny_real32 BoneWeights[256];
    granny_uint32 BoneIndices;
};

//------- granny_curve_data_d3_constant32f --------------------------------------
struct granny_curve_data_d3_constant32f
{
    granny_curve_data_header CurveDataHeader_D3Constant32f;  // inline
    granny_int16 Padding;
    granny_real32 Controls[3];
};

//------- granny_curve_data_d3_i1_k16u_c16u -------------------------------------
struct granny_curve_data_d3_i1_k16u_c16u
{
    granny_curve_data_header CurveDataHeader_D3I1K16uC16u;  // inline
    granny_uint16 OneOverKnotScaleTrunc;
    granny_real32 ControlScales[3];
    granny_real32 ControlOffsets[3];
    granny_int32 KnotsControlsCount;  // array count
    granny_uint16 * KnotsControls;  // array pointer
};

//------- granny_curve_data_d3_i1_k32f_c32f -------------------------------------
struct granny_curve_data_d3_i1_k32f_c32f
{
    granny_curve_data_header CurveDataHeader_D3I1K32fC32f;  // inline
    granny_uint16 Padding;
    granny_real32 ControlScales[3];
    granny_real32 ControlOffsets[3];
    granny_int32 KnotsControlsCount;  // array count
    granny_real32 * KnotsControls;  // array pointer
};

//------- granny_curve_data_d3_i1_k8u_c8u ---------------------------------------
struct granny_curve_data_d3_i1_k8u_c8u
{
    granny_curve_data_header CurveDataHeader_D3I1K8uC8u;  // inline
    granny_uint16 OneOverKnotScaleTrunc;
    granny_real32 ControlScales[3];
    granny_real32 ControlOffsets[3];
    granny_int32 KnotsControlsCount;  // array count
    granny_uint8 * KnotsControls;  // array pointer
};

//------- granny_curve_data_d3_k16u_c16u ----------------------------------------
struct granny_curve_data_d3_k16u_c16u
{
    granny_curve_data_header CurveDataHeader_D3K16uC16u;  // inline
    granny_uint16 OneOverKnotScaleTrunc;
    granny_real32 ControlScales[3];
    granny_real32 ControlOffsets[3];
    granny_int32 KnotsControlsCount;  // array count
    granny_uint16 * KnotsControls;  // array pointer
};

//------- granny_curve_data_d3_k8u_c8u ------------------------------------------
struct granny_curve_data_d3_k8u_c8u
{
    granny_curve_data_header CurveDataHeader_D3K8uC8u;  // inline
    granny_uint16 OneOverKnotScaleTrunc;
    granny_real32 ControlScales[3];
    granny_real32 ControlOffsets[3];
    granny_int32 KnotsControlsCount;  // array count
    granny_uint8 * KnotsControls;  // array pointer
};

//------- granny_curve_data_d4_constant32f --------------------------------------
struct granny_curve_data_d4_constant32f
{
    granny_curve_data_header CurveDataHeader_D4Constant32f;  // inline
    granny_int16 Padding;
    granny_real32 Controls[4];
};

//------- granny_curve_data_d4n_k16u_c15u ---------------------------------------
struct granny_curve_data_d4n_k16u_c15u
{
    granny_curve_data_header CurveDataHeader_D4nK16uC15u;  // inline
    granny_uint16 ScaleOffsetTableEntries;
    granny_real32 OneOverKnotScale;
    granny_int32 KnotsControlsCount;  // array count
    granny_uint16 * KnotsControls;  // array pointer
};

//------- granny_curve_data_d4n_k8u_c7u -----------------------------------------
struct granny_curve_data_d4n_k8u_c7u
{
    granny_curve_data_header CurveDataHeader_D4nK8uC7u;  // inline
    granny_uint16 ScaleOffsetTableEntries;
    granny_real32 OneOverKnotScale;
    granny_int32 KnotsControlsCount;  // array count
    granny_uint8 * KnotsControls;  // array pointer
};

//------- granny_curve_data_d9_i1_k16u_c16u -------------------------------------
struct granny_curve_data_d9_i1_k16u_c16u
{
    granny_curve_data_header CurveDataHeader_D9I1K16uC16u;  // inline
    granny_uint16 OneOverKnotScaleTrunc;
    granny_real32 ControlScale;
    granny_real32 ControlOffset;
    granny_int32 KnotsControlsCount;  // array count
    granny_uint16 * KnotsControls;  // array pointer
};

//------- granny_curve_data_d9_i1_k8u_c8u ---------------------------------------
struct granny_curve_data_d9_i1_k8u_c8u
{
    granny_curve_data_header CurveDataHeader_D9I1K8uC8u;  // inline
    granny_uint16 OneOverKnotScaleTrunc;
    granny_real32 ControlScale;
    granny_real32 ControlOffset;
    granny_int32 KnotsControlsCount;  // array count
    granny_uint8 * KnotsControls;  // array pointer
};

//------- granny_curve_data_d9_i3_k16u_c16u -------------------------------------
struct granny_curve_data_d9_i3_k16u_c16u
{
    granny_curve_data_header CurveDataHeader_D9I3K16uC16u;  // inline
    granny_uint16 OneOverKnotScaleTrunc;
    granny_real32 ControlScales[3];
    granny_real32 ControlOffsets[3];
    granny_int32 KnotsControlsCount;  // array count
    granny_uint16 * KnotsControls;  // array pointer
};

//------- granny_curve_data_d9_i3_k8u_c8u ---------------------------------------
struct granny_curve_data_d9_i3_k8u_c8u
{
    granny_curve_data_header CurveDataHeader_D9I3K8uC8u;  // inline
    granny_uint16 OneOverKnotScaleTrunc;
    granny_real32 ControlScales[3];
    granny_real32 ControlOffsets[3];
    granny_int32 KnotsControlsCount;  // array count
    granny_uint8 * KnotsControls;  // array pointer
};

//------- granny_curve_data_da_constant32f --------------------------------------
struct granny_curve_data_da_constant32f
{
    granny_curve_data_header CurveDataHeader_DaConstant32f;  // inline
    granny_int16 Padding;
    granny_int32 ControlsCount;  // array count
    granny_real32 * Controls;  // array pointer
};

//------- granny_curve_data_da_identity -----------------------------------------
struct granny_curve_data_da_identity
{
    granny_curve_data_header CurveDataHeader_DaIdentity;  // inline
    granny_int16 Dimension;
};

//------- granny_curve_data_da_k16u_c16u ----------------------------------------
struct granny_curve_data_da_k16u_c16u
{
    granny_curve_data_header CurveDataHeader_DaK16uC16u;  // inline
    granny_uint16 OneOverKnotScaleTrunc;
    granny_int32 ControlScaleOffsetsCount;  // array count
    granny_real32 * ControlScaleOffsets;  // array pointer
    granny_int32 KnotsControlsCount;  // array count
    granny_uint16 * KnotsControls;  // array pointer
};

//------- granny_curve_data_da_k32f_c32f ----------------------------------------
struct granny_curve_data_da_k32f_c32f
{
    granny_curve_data_header CurveDataHeader_DaK32fC32f;  // inline
    granny_int16 Padding;
    granny_int32 KnotsCount;  // array count
    granny_real32 * Knots;  // array pointer
    granny_int32 ControlsCount;  // array count
    granny_real32 * Controls;  // array pointer
};

//------- granny_curve_data_da_k8u_c8u ------------------------------------------
struct granny_curve_data_da_k8u_c8u
{
    granny_curve_data_header CurveDataHeader_DaK8uC8u;  // inline
    granny_uint16 OneOverKnotScaleTrunc;
    granny_int32 ControlScaleOffsetsCount;  // array count
    granny_real32 * ControlScaleOffsets;  // array pointer
    granny_int32 KnotsControlsCount;  // array count
    granny_uint8 * KnotsControls;  // array pointer
};

//------- granny_curve_data_da_keyframes32f -------------------------------------
struct granny_curve_data_da_keyframes32f
{
    granny_curve_data_header CurveDataHeader_DaKeyframes32f;  // inline
    granny_int16 Dimension;
    granny_int32 ControlsCount;  // array count
    granny_real32 * Controls;  // array pointer
};

//======= data exports (120) [DLL] =========================================//
extern granny_pixel_layout const * GrannyARGB8888PixelFormat;
extern granny_data_type_definition const * GrannyAnimationType;
extern granny_data_type_definition const * GrannyArtToolInfoType;
extern granny_pixel_layout const * GrannyBGR555PixelFormat;
extern granny_pixel_layout const * GrannyBGR565PixelFormat;
extern granny_pixel_layout const * GrannyBGR888PixelFormat;
extern granny_pixel_layout const * GrannyBGRA4444PixelFormat;
extern granny_pixel_layout const * GrannyBGRA5551PixelFormat;
extern granny_pixel_layout const * GrannyBGRA8888PixelFormat;
extern granny_data_type_definition const * GrannyBoneBindingType;
extern granny_data_type_definition const * GrannyBoneType;
extern granny_data_type_definition const * GrannyCurve2Type;
extern granny_data_type_definition const * GrannyCurveDataD3Constant32fType;
extern granny_data_type_definition const * GrannyCurveDataD3I1K16uC16uType;
extern granny_data_type_definition const * GrannyCurveDataD3I1K32fC32fType;
extern granny_data_type_definition const * GrannyCurveDataD3I1K8uC8uType;
extern granny_data_type_definition const * GrannyCurveDataD3K16uC16uType;
extern granny_data_type_definition const * GrannyCurveDataD3K8uC8uType;
extern granny_data_type_definition const * GrannyCurveDataD4Constant32fType;
extern granny_data_type_definition const * GrannyCurveDataD4nK16uC15uType;
extern granny_data_type_definition const * GrannyCurveDataD4nK8uC7uType;
extern granny_data_type_definition const * GrannyCurveDataD9I1K16uC16uType;
extern granny_data_type_definition const * GrannyCurveDataD9I1K8uC8uType;
extern granny_data_type_definition const * GrannyCurveDataD9I3K16uC16uType;
extern granny_data_type_definition const * GrannyCurveDataD9I3K8uC8uType;
extern granny_data_type_definition const * GrannyCurveDataDaConstant32fType;
extern granny_data_type_definition const * GrannyCurveDataDaIdentityType;
extern granny_data_type_definition const * GrannyCurveDataDaK16uC16uType;
extern granny_data_type_definition const * GrannyCurveDataDaK32fC32fType;
extern granny_data_type_definition const * GrannyCurveDataDaK8uC8uType;
extern granny_data_type_definition const * GrannyCurveDataDaKeyframes32fType;
extern granny_data_type_definition const * GrannyCurveDataHeaderType;
extern granny_real32 const * GrannyCurveIdentityNormal;
extern granny_real32 const * GrannyCurveIdentityOrientation;
extern granny_real32 const * GrannyCurveIdentityPosition;
extern granny_real32 const * GrannyCurveIdentityScale;
extern granny_real32 const * GrannyCurveIdentityScaleShear;
extern granny_real32 const * GrannyCurveIdentityShear;
extern granny_data_type_definition const * const * GrannyDefinedTypes;
extern granny_data_type_definition const * GrannyEmptyType;
extern granny_data_type_definition const * GrannyExporterInfoType;
extern granny_data_type_definition const * GrannyFileInfoType;
extern granny_data_type_definition const * GrannyGBX333VertexType;
extern granny_grn_file_magic_value const * GrannyGRNFileMV_32Bit_BigEndian;
extern granny_grn_file_magic_value const * GrannyGRNFileMV_32Bit_LittleEndian;
extern granny_grn_file_magic_value const * GrannyGRNFileMV_64Bit_BigEndian;
extern granny_grn_file_magic_value const * GrannyGRNFileMV_64Bit_LittleEndian;
extern granny_grn_file_magic_value const * GrannyGRNFileMV_Old;
extern granny_grn_file_magic_value const * GrannyGRNFileMV_ThisPlatform;
extern granny_track_mask const * GrannyIdentityTrackMask;
extern granny_data_type_definition const * GrannyInt16Type;
extern granny_data_type_definition const * GrannyInt32Type;
extern granny_data_type_definition const * GrannyMaterialBindingType;
extern granny_data_type_definition const * GrannyMaterialMapType;
extern granny_data_type_definition const * GrannyMaterialType;
extern granny_data_type_definition const * GrannyMeshType;
extern granny_data_type_definition const * GrannyModelMeshBindingType;
extern granny_data_type_definition const * GrannyModelType;
extern granny_data_type_definition const * GrannyMorphTargetType;
extern granny_track_mask const * GrannyNullTrackMask;
extern granny_data_type_definition const * GrannyOldCurveType;
extern granny_data_type_definition const * GrannyP3VertexType;
extern granny_data_type_definition const * GrannyPN33VertexType;
extern granny_data_type_definition const * GrannyPNG333VertexType;
extern granny_data_type_definition const * GrannyPNGB3333VertexType;
extern granny_data_type_definition const * GrannyPNGBT33332VertexType;
extern granny_data_type_definition const * GrannyPNGBT33333VertexType;
extern granny_data_type_definition const * GrannyPNGT3332VertexType;
extern granny_data_type_definition const * GrannyPNT332VertexType;
extern granny_data_type_definition const * GrannyPNT333VertexType;
extern granny_data_type_definition const * GrannyPT32VertexType;
extern granny_data_type_definition const * GrannyPWN313VertexType;
extern granny_data_type_definition const * GrannyPWN323VertexType;
extern granny_data_type_definition const * GrannyPWN343VertexType;
extern granny_data_type_definition const * GrannyPWNG3133VertexType;
extern granny_data_type_definition const * GrannyPWNG3233VertexType;
extern granny_data_type_definition const * GrannyPWNG3433VertexType;
extern granny_data_type_definition const * GrannyPWNGB31333VertexType;
extern granny_data_type_definition const * GrannyPWNGB32333VertexType;
extern granny_data_type_definition const * GrannyPWNGB34333VertexType;
extern granny_data_type_definition const * GrannyPWNGBT313332VertexType;
extern granny_data_type_definition const * GrannyPWNGBT323332VertexType;
extern granny_data_type_definition const * GrannyPWNGBT343332VertexType;
extern granny_data_type_definition const * GrannyPWNGT31332VertexType;
extern granny_data_type_definition const * GrannyPWNGT32332VertexType;
extern granny_data_type_definition const * GrannyPWNGT34332VertexType;
extern granny_data_type_definition const * GrannyPWNT3132VertexType;
extern granny_data_type_definition const * GrannyPWNT3232VertexType;
extern granny_data_type_definition const * GrannyPWNT3432VertexType;
extern granny_data_type_definition const * GrannyPeriodicLoopType;
extern granny_data_type_definition const * GrannyPixelLayoutType;
extern granny_data_type_definition const * GrannyQuadType;
extern granny_pixel_layout const * GrannyRGB555PixelFormat;
extern granny_pixel_layout const * GrannyRGB565PixelFormat;
extern granny_pixel_layout const * GrannyRGB888PixelFormat;
extern granny_pixel_layout const * GrannyRGBA4444PixelFormat;
extern granny_pixel_layout const * GrannyRGBA5551PixelFormat;
extern granny_pixel_layout const * GrannyRGBA8888PixelFormat;
extern granny_data_type_definition const * GrannyReal32Type;
extern granny_data_type_definition const * GrannySkeletonType;
extern granny_data_type_definition const * GrannyStringType;
extern granny_data_type_definition const * GrannyTextTrackEntryType;
extern granny_data_type_definition const * GrannyTextTrackType;
extern granny_data_type_definition const * GrannyTextureImageType;
extern granny_data_type_definition const * GrannyTextureMIPLevelType;
extern granny_data_type_definition const * GrannyTextureType;
extern granny_data_type_definition const * GrannyTrackGroupType;
extern granny_data_type_definition const * GrannyTransformTrackType;
extern granny_data_type_definition const * GrannyTransformType;
extern granny_data_type_definition const * GrannyTriAnnotationSetType;
extern granny_data_type_definition const * GrannyTriMaterialGroupType;
extern granny_data_type_definition const * GrannyTriTopologyType;
extern granny_data_type_definition const * GrannyTripleType;
extern granny_data_type_definition const * GrannyUInt16Type;
extern granny_data_type_definition const * GrannyUInt32Type;
extern granny_data_type_definition const * GrannyUInt8Type;
extern granny_data_type_definition const * GrannyVectorTrackType;
extern granny_data_type_definition const * GrannyVertexAnnotationSetType;
extern granny_data_type_definition const * GrannyVertexDataType;
extern granny_data_type_definition const * GrannyVertexWeightArraysType;

//======= function exports (767), stdcall ==================================//
// [2.11-ref] — типизированный прототип из заголовка 2.11 (arg count сверен с DLL);
// [DLL]      — generic-прототип по @bytes экспорта (типы аргументов неизвестны).
void GRANNY_CALL GrannyARGB8888SwizzleNGC(granny_uint32 Width, granny_uint32 Height, granny_uint32 SourceStride, void* SourceBits, void* DestBits);  // [2.11-ref] 0x50058690
void GRANNY_CALL GrannyAbortCurveBuilder(granny_curve_builder* Builder);  // [2.11-ref] 0x500583a0
void GRANNY_CALL GrannyAbortFile(granny_file_builder* Builder);  // [2.11-ref] 0x5005a670
void GRANNY_CALL GrannyAccumulateLocalTransform(granny_local_pose* LocalPose, granny_int32x LocalPoseBoneIndex, granny_int32x SkeletonBoneIndex, granny_real32 Weight, granny_skeleton const* ReferenceSkeleton, granny_quaternion_mode Mode, granny_transform const* Transform);  // [2.11-ref] 0x5005ae30
void GRANNY_CALL GrannyAccumulateModelAnimations(granny_model_instance const* ModelInstance, granny_int32x FirstBone, granny_int32x BoneCount, granny_local_pose* Result);  // [2.11-ref] 0x50057fd0
void GRANNY_CALL GrannyAccumulateModelAnimationsLOD(granny_model_instance const* ModelInstance, granny_int32x FirstBone, granny_int32x BoneCount, granny_local_pose* Result, granny_real32 AllowedError);  // [2.11-ref] 0x50058090
void GRANNY_CALL GrannyAccumulateModelAnimationsLODSparse(granny_model_instance const* ModelInstance, granny_int32x FirstBone, granny_int32x BoneCount, granny_local_pose* Result, granny_real32 AllowedError, granny_int32x const* SparseBoneArray);  // [2.11-ref] 0x50057f10
granny_animation_binding* GRANNY_CALL GrannyAcquireAnimationBinding(granny_animation_binding* Binding);  // [2.11-ref] 0x50058740
granny_animation_binding* GRANNY_CALL GrannyAcquireAnimationBindingFromID(granny_animation_binding_identifier* ID);  // [2.11-ref] 0x50058730
int GRANNY_CALL GrannyAcquireMemorySpinlock();  // [DLL] 0x5005b3c0
int GRANNY_CALL GrannyAddBlendDagNodeChild(granny_int32 a0, granny_int32 a1);  // [DLL] 0x50059db0
int GRANNY_CALL GrannyAddBone(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4, granny_int32 a5, granny_int32 a6);  // [DLL] 0x5005bd70
int GRANNY_CALL GrannyAddBoneWithInverse(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4);  // [DLL] 0x5005bda0
void GRANNY_CALL GrannyAddDynamicArrayMember(granny_variant_builder* Builder, char const* Name, granny_int32x Count, granny_data_type_definition* EntryType, void* ArrayEntries);  // [2.11-ref] 0x5005cbd0
void GRANNY_CALL GrannyAddIntegerMember(granny_variant_builder* Builder, char const* Name, granny_int32 Value);  // [2.11-ref] 0x5005cb50
void GRANNY_CALL GrannyAddReferenceMember(granny_variant_builder* Builder, char const* Name, granny_data_type_definition* Type, void* Value);  // [2.11-ref] 0x5005cbb0
void GRANNY_CALL GrannyAddScalarArrayMember(granny_variant_builder* Builder, char const* Name, granny_int32x Width, granny_real32 const* Value);  // [2.11-ref] 0x5005cb70
void GRANNY_CALL GrannyAddScalarMember(granny_variant_builder* Builder, char const* Name, granny_real32 Value);  // [2.11-ref] 0x5005cb30
void GRANNY_CALL GrannyAddStringMember(granny_variant_builder* Builder, char const* Name, char const* Value);  // [2.11-ref] 0x5005cb90
void GRANNY_CALL GrannyAddTextEntry(granny_track_group_builder* Builder, granny_real32 TimeStamp, char const* Text);  // [2.11-ref] 0x5005c710
void GRANNY_CALL GrannyAddToCRC32(granny_uint32* CRC, granny_uint64x Count, void const* UInt8s);  // [2.11-ref] 0x50059ac0
void GRANNY_CALL GrannyAddWeight(granny_mesh_builder* Builder, granny_int32x BoneIndex, granny_real32 Weight);  // [2.11-ref] 0x5005b8d0
int GRANNY_CALL GrannyAdjustFileFixup(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x5005a710
int GRANNY_CALL GrannyAlignWriter(granny_int32 a0);  // [DLL] 0x5005aa40
void GRANNY_CALL GrannyAll16SwizzleNGC(granny_uint32 Width, granny_uint32 Height, granny_uint32 SourceStride, void* SourceBits, void* DestBits);  // [2.11-ref] 0x500586c0
granny_bspline_solver* GRANNY_CALL GrannyAllocateBSplineSolver(granny_int32x MaxDegree, granny_int32x MaxSampleCount, granny_int32x MaxDimension);  // [2.11-ref] 0x500590e0
int GRANNY_CALL GrannyAllocateFixed(granny_int32 a0);  // [DLL] 0x5005ab40
void GRANNY_CALL GrannyAllocateLODErrorSpace(granny_track_group* Group);  // [2.11-ref] 0x5005c750
int GRANNY_CALL GrannyAllocationsBegin();  // [DLL] 0x5005b2f0
int GRANNY_CALL GrannyAllocationsEnd();  // [DLL] 0x5005b310
void GRANNY_CALL GrannyApplyRootMotionVectorsToLocalPose(granny_local_pose* Pose, granny_real32 const* Translation3, granny_real32 const* Rotation3);  // [2.11-ref] 0x500581a0
void GRANNY_CALL GrannyApplyRootMotionVectorsToMatrix(granny_real32 const* ModelMatrix4x4, granny_real32 const* Translation3, granny_real32 const* Rotation3, granny_real32* DestMatrix4x4);  // [2.11-ref] 0x50058180
bool GRANNY_CALL GrannyBasisConversionRequiresCurveDecompression(granny_real32* Affine3, granny_real32* Linear3x3, granny_real32* InverseLinear3x3, granny_real32 AffineTolerance, granny_real32 LinearTolerance, bool RoundToTolerance);  // [2.11-ref] 0x5005c320
int GRANNY_CALL GrannyBeginAllocationCheck();  // [DLL] 0x5005b340
granny_texture_builder* GRANNY_CALL GrannyBeginBestMatchS3TCTexture(granny_int32x Width, granny_int32x Height);  // [2.11-ref] 0x5005c160
granny_texture_builder* GRANNY_CALL GrannyBeginBinkTexture(granny_int32x Width, granny_int32x Height, granny_int32x Compression, granny_uint32x Flags);  // [2.11-ref] 0x5005c180
void GRANNY_CALL GrannyBeginCRC32(granny_uint32* CRC);  // [2.11-ref] 0x50059ab0
granny_controlled_animation_builder* GRANNY_CALL GrannyBeginControlledAnimation(granny_real32 StartTime, granny_animation const* Animation);  // [2.11-ref] 0x500598f0
granny_curve_builder* GRANNY_CALL GrannyBeginCurve(granny_data_type_definition const* TypeDefinition, granny_int32x Degree, granny_int32x Dimension, granny_int32x KnotCount);  // [2.11-ref] 0x500582c0
granny_curve_builder* GRANNY_CALL GrannyBeginCurveCopy(granny_curve2 const* SourceCurve);  // [2.11-ref] 0x500582e0
granny_file_builder* GRANNY_CALL GrannyBeginFile(granny_int32x SectionCount, granny_uint32 FileTypeTag, granny_grn_file_magic_value const* PlatformMagicValue, char const* TemporaryDirectory, char const* TemporaryFileNameRoot);  // [2.11-ref] 0x5005a5a0
int GRANNY_CALL GrannyBeginFileCompression(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x5005a810
granny_file_data_tree_writer* GRANNY_CALL GrannyBeginFileDataTreeWriting(granny_data_type_definition const* RootObjectTypeDefinition, void* RootObject, granny_int32x DefaultTypeSectionIndex, granny_int32x DefaultObjectSectionIndex);  // [2.11-ref] 0x5005a210
granny_file_builder* GRANNY_CALL GrannyBeginFileInMemory(granny_int32x SectionCount, granny_uint32 FileTypeTag, granny_grn_file_magic_value const* PlatformMagicValue, granny_int32x MemoryBlockSize);  // [2.11-ref] 0x5005a5d0
void GRANNY_CALL GrannyBeginLocalPoseAccumulation(granny_local_pose* LocalPose, granny_int32x FirstBone, granny_int32x BoneCount, granny_int32x const* SparseBoneArray);  // [2.11-ref] 0x5005ae10
granny_mesh_builder* GRANNY_CALL GrannyBeginMesh(granny_int32x VertexCount, granny_int32x TriangleCount, granny_int32x MaterialCount, granny_int32x BoneCount, granny_data_type_definition const* VertexType);  // [2.11-ref] 0x5005b700
granny_texture_builder* GRANNY_CALL GrannyBeginRawTexture(granny_int32x Width, granny_int32x Height, granny_pixel_layout const* ResultingLayout, granny_int32x StrideAlignment);  // [2.11-ref] 0x5005c120
granny_texture_builder* GRANNY_CALL GrannyBeginS3TCTexture(granny_int32x Width, granny_int32x Height, granny_s3tc_texture_format Format);  // [2.11-ref] 0x5005c140
granny_track_group_sampler* GRANNY_CALL GrannyBeginSampledAnimation(granny_int32x TransformCurveCount, granny_int32x SampleCount);  // [2.11-ref] 0x5005c7a0
granny_skeleton_builder* GRANNY_CALL GrannyBeginSkeleton(granny_int32x BoneCount);  // [2.11-ref] 0x5005bd10
void GRANNY_CALL GrannyBeginTextTrack(granny_track_group_builder* Builder, char const* Name);  // [2.11-ref] 0x5005c6f0
granny_track_group_builder* GRANNY_CALL GrannyBeginTrackGroup(char const* Name, granny_int32x VectorTrackCount, granny_int32x TransformTrackCount, granny_int32x TextTrackCount, bool IncludeLODErrorSpace);  // [2.11-ref] 0x5005c5d0
void GRANNY_CALL GrannyBeginTransformTrack(granny_track_group_builder* Builder, char const* Name, granny_int32x Flags);  // [2.11-ref] 0x5005c660
granny_variant_builder* GRANNY_CALL GrannyBeginVariant(granny_string_table* StringTableBuilder);  // [2.11-ref] 0x5005cab0
granny_int32x GRANNY_CALL GrannyBinkCompressTexture(granny_int32x Width, granny_int32x Height, granny_int32x SourceStride, void const* Source, granny_uint32x Flags, granny_int32x Compression, void* Dest);  // [2.11-ref] 0x50058b70
void GRANNY_CALL GrannyBinkDecompressTexture(granny_int32x Width, granny_int32x Height, granny_uint32x Flags, granny_int32x SourceSize, void const* Source, granny_pixel_layout const* DestLayout, granny_int32x DestStride, void* Dest);  // [2.11-ref] 0x50058ba0
int GRANNY_CALL GrannyBlendDagFreeCompletedControlsEntireTree(granny_int32 a0);  // [DLL] 0x5005a070
int GRANNY_CALL GrannyBlendDagNodeAnimationBlendFreeCompletedControls(granny_int32 a0);  // [DLL] 0x50059d20
void GRANNY_CALL GrannyBuildCameraMatrices(granny_camera* Camera);  // [2.11-ref] 0x50059210
int GRANNY_CALL GrannyBuildCompositeFromWorldPose(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x5005d090
void GRANNY_CALL GrannyBuildCompositeTransform4x3(granny_transform const* Transform, granny_real32* Composite4x3);  // [2.11-ref] 0x50057c00
void GRANNY_CALL GrannyBuildCompositeTransform4x4(granny_transform const* Transform, granny_real32* Composite4x4);  // [2.11-ref] 0x50057be0
void GRANNY_CALL GrannyBuildCompositeTransform(granny_transform const* Transform, granny_int32 Stride, granny_real32* Composite3x3);  // [2.11-ref] 0x50057bc0
void GRANNY_CALL GrannyBuildInverse(granny_transform* Result, granny_transform const* Source);  // [2.11-ref] 0x50057b80
void GRANNY_CALL GrannyBuildMeshBinding4x4Array(granny_mesh_binding const* Binding, granny_world_pose const* WorldPose, granny_int32x FirstBoneIndex, granny_int32x BoneCount, granny_real32* Matrix4x4Array);  // [2.11-ref] 0x5005b6d0
void GRANNY_CALL GrannyBuildRestWorldPose(granny_skeleton const* Skeleton, granny_int32x FirstBone, granny_int32x BoneCount, granny_real32 const* Offset4x4, granny_world_pose* Result);  // [2.11-ref] 0x5005cff0
void GRANNY_CALL GrannyBuildSkeletonRelativeTransform(granny_int32x SourceTransformStride, granny_transform const* SourceTransforms, granny_int32x SourceParentStride, granny_int32 const* SourceParents, granny_int32x BoneIndex, granny_transform* Result);  // [2.11-ref] 0x5005bc50
void GRANNY_CALL GrannyBuildSkeletonRelativeTransforms(granny_int32x SourceTransformStride, granny_transform const* SourceTransforms, granny_int32x SourceParentStride, granny_int32 const* SourceParents, granny_int32x Count, granny_int32x ResultStride, granny_transform* Results);  // [2.11-ref] 0x5005bc80
int GRANNY_CALL GrannyBuildTangentSpace(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4, granny_int32 a5, granny_int32 a6, granny_int32 a7, granny_int32 a8, granny_int32 a9);  // [DLL] 0x5005c010
void GRANNY_CALL GrannyBuildWorldPose(granny_skeleton const* Skeleton, granny_int32x FirstBone, granny_int32x BoneCount, granny_local_pose const* LocalPose, granny_real32 const* Offset4x4, granny_world_pose* Result);  // [2.11-ref] 0x5005cf40
void GRANNY_CALL GrannyBuildWorldPoseLOD(granny_skeleton const* Skeleton, granny_int32x FirstBone, granny_int32x BoneCount, granny_int32x FirstValidLocalBone, granny_int32x ValidLocalBoneCount, granny_local_pose const* LocalPose, granny_real32 const* Offset4x4, granny_world_pose* Result);  // [2.11-ref] 0x5005cf70
void GRANNY_CALL GrannyBuildWorldPoseNoComposite(granny_skeleton const* Skeleton, granny_int32x FirstBone, granny_int32x BoneCount, granny_local_pose const* LocalPose, granny_real32 const* Offset4x4, granny_world_pose* Result);  // [2.11-ref] 0x5005d020
int GRANNY_CALL GrannyBuildWorldPoseNoCompositeSparse(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4, granny_int32 a5, granny_int32 a6, granny_int32 a7);  // [DLL] 0x5005d050
void GRANNY_CALL GrannyBuildWorldPoseSparse(granny_skeleton const* Skeleton, granny_int32x FirstBone, granny_int32x BoneCount, granny_int32x const* SparseBoneArray, granny_int32x const* SparseBoneArrayReverse, granny_local_pose const* LocalPose, granny_real32 const* Offset4x4, granny_world_pose* Result);  // [2.11-ref] 0x5005cfb0
void GRANNY_CALL GrannyCalculateAnimationLODAddMeshBinding(granny_animation_lod_builder* Builder, granny_model const* Model, granny_mesh_binding const* MeshBinding, granny_real32 ManualScaler);  // [2.11-ref] 0x500589b0
granny_animation_lod_builder* GRANNY_CALL GrannyCalculateAnimationLODBegin(granny_animation const* Animation, granny_real32 ManualScaler);  // [2.11-ref] 0x50058990
void GRANNY_CALL GrannyCalculateAnimationLODCleanup(granny_animation_lod_builder* Builder);  // [2.11-ref] 0x500589e0
void GRANNY_CALL GrannyCalculateAnimationLODEnd(granny_animation_lod_builder* Builder);  // [2.11-ref] 0x500589d0
int GRANNY_CALL GrannyCalculateLODErrorValues(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058860
int GRANNY_CALL GrannyCalculateLODErrorValuesAllBindings(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058880
int GRANNY_CALL GrannyCaptureCurrentStats(granny_int32 a0);  // [DLL] 0x5005bf20
granny_allocation_header* GRANNY_CALL GrannyCheckedAllocationsEnd(void* CheckIdentifier);  // [2.11-ref] 0x5005b350
void GRANNY_CALL GrannyClearArena(granny_memory_arena* Arena);  // [2.11-ref] 0x5005b3e0
int GRANNY_CALL GrannyClearBlendDagNodeChildren(granny_int32 a0);  // [DLL] 0x50059d30
int GRANNY_CALL GrannyClearMostSeriousMessage();  // [DLL] 0x5005b170
int GRANNY_CALL GrannyClipAngularVelocityDOFs(granny_int32 a0, granny_int32 a1);  // [DLL] 0x5005a330
int GRANNY_CALL GrannyClipOrientationDOFs(granny_int32 a0, granny_int32 a1);  // [DLL] 0x5005a350
int GRANNY_CALL GrannyClipPositionDOFs(granny_int32 a0, granny_int32 a1);  // [DLL] 0x5005a310
int GRANNY_CALL GrannyClipRootMotionVectors(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4, granny_int32 a5, granny_int32 a6);  // [DLL] 0x50058150
int GRANNY_CALL GrannyClipTransformDOFs(granny_int32 a0, granny_int32 a1);  // [DLL] 0x5005a370
void GRANNY_CALL GrannyColumnMatrixMultiply4x3(granny_real32* IntoMatrix4x4, granny_real32 const* Matrix4x4, granny_real32 const* ByMatrix4x4);  // [2.11-ref] 0x5005b1c0
void GRANNY_CALL GrannyColumnMatrixMultiply4x4(granny_real32* IntoMatrix4x4, granny_real32 const* Matrix4x4, granny_real32 const* ByMatrix4x4);  // [2.11-ref] 0x5005b1e0
void GRANNY_CALL GrannyCompleteControlAt(granny_control* Control, granny_real32 AtSeconds);  // [2.11-ref] 0x50059480
int GRANNY_CALL GrannyCompressContentsOfFile(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4);  // [DLL] 0x5005a830
bool GRANNY_CALL GrannyCompressContentsOfMemory(granny_file_compressor* Compressor, granny_int32x BufferSize, void const* Buffer);  // [2.11-ref] 0x5005a890
int GRANNY_CALL GrannyCompressContentsOfReader(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4);  // [DLL] 0x5005a860
granny_curve2* GRANNY_CALL GrannyCompressCurve(granny_bspline_solver* Solver, granny_uint32x SolverFlags, granny_compress_curve_parameters const* Params, granny_real32 const* Samples, granny_int32x Dimension, granny_int32x FrameCount, granny_real32 dT, bool* CurveAcheivedTolerance);  // [2.11-ref] 0x50059400
bool GRANNY_CALL GrannyComputeBasisConversion(granny_file_info const* FileInfo, granny_real32 DesiredUnitsPerMeter, granny_real32 const* DesiredOrigin3, granny_real32 const* DesiredRight3, granny_real32 const* DesiredUp3, granny_real32 const* DesiredBack3, granny_real32* ResultAffine3, granny_real32* ResultLinear3x3, granny_real32* ResultInverseLinear3x3);  // [2.11-ref] 0x500589f0
int GRANNY_CALL GrannyComputePeriodicLoopLog(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x5005bbf0
int GRANNY_CALL GrannyComputePeriodicLoopVector(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x5005bbd0
bool GRANNY_CALL GrannyConstructBSplineBuffers(granny_int32x Dimension, granny_curve2 const* PrevCurve, granny_curve2 const* Curve, granny_curve2 const* NextCurve, granny_real32 PrevCurveDuration, granny_real32 CurveDuration, granny_real32 NextCurveDuration, granny_int32x KnotIndex, granny_real32* ti, granny_real32* pi, granny_real32** tiPtr, granny_real32** piPtr, granny_real32 const* IdentityVector);  // [2.11-ref] 0x50058ff0
bool GRANNY_CALL GrannyControlIsActive(granny_control const* Control);  // [2.11-ref] 0x50059650
bool GRANNY_CALL GrannyControlIsComplete(granny_control const* Control);  // [2.11-ref] 0x50059530
granny_model_control_binding* GRANNY_CALL GrannyControlModelsBegin(granny_control* Control);  // [2.11-ref] 0x50057e80
granny_model_control_binding* GRANNY_CALL GrannyControlModelsEnd(granny_control* Control);  // [2.11-ref] 0x50057e90
granny_model_control_binding* GRANNY_CALL GrannyControlModelsNext(granny_model_control_binding* Binding);  // [2.11-ref] 0x5005b4a0
bool GRANNY_CALL GrannyConvertFileInfoToRaw(granny_file_info* SourceFileInfo, char const* DestFileName);  // [2.11-ref] 0x5005a530
bool GRANNY_CALL GrannyConvertFileToRaw(char const* SourceFileName, char const* DestFileName);  // [2.11-ref] 0x5005a550
void GRANNY_CALL GrannyConvertIndices(granny_int32x IndexCount, granny_int32x FromBytesPerIndex, void const* FromIndices, granny_int32x ToBytesPerIndex, void* ToIndices);  // [2.11-ref] 0x5005ca70
void GRANNY_CALL GrannyConvertPixelFormat(granny_int32x Width, granny_int32x Height, granny_pixel_layout const* SourceLayout, granny_int32x SourceStride, void const* SourceBits, granny_pixel_layout const* DestLayout, granny_int32x DestStride, void* DestBits);  // [2.11-ref] 0x50058650
int GRANNY_CALL GrannyConvertSingleObject(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x5005a120
int GRANNY_CALL GrannyConvertTree(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x5005a160
int GRANNY_CALL GrannyConvertTreeInPlace(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x5005a1a0
void GRANNY_CALL GrannyConvertVertexLayouts(granny_int32x VertexCount, granny_data_type_definition const* SourceLayout, void const* SourceVertices, granny_data_type_definition const* DestLayout, void* DestVertices);  // [2.11-ref] 0x5005cc50
int GRANNY_CALL GrannyCopyLODErrorValuesFromAllAnimations(granny_int32 a0, granny_int32 a1);  // [DLL] 0x50058940
int GRANNY_CALL GrannyCopyLODErrorValuesFromAnimation(granny_int32 a0, granny_int32 a1);  // [DLL] 0x50058920
int GRANNY_CALL GrannyCopyLODErrorValuesToAllAnimations(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x50058900
int GRANNY_CALL GrannyCopyLODErrorValuesToAnimation(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x500588e0
void GRANNY_CALL GrannyCopyLocalPose(granny_local_pose const* Src, granny_local_pose* Dst);  // [2.11-ref] 0x5005b010
void GRANNY_CALL GrannyCopyMeshIndices(granny_mesh const* Mesh, granny_int32x BytesPerIndex, void* DestIndices);  // [2.11-ref] 0x5005b5f0
void GRANNY_CALL GrannyCopyMeshMorphVertices(granny_mesh const* Mesh, granny_int32x MorphTargetIndex, granny_data_type_definition const* VertexType, void* DestVertices);  // [2.11-ref] 0x5005b550
void GRANNY_CALL GrannyCopyMeshVertices(granny_mesh const* Mesh, granny_data_type_definition const* VertexType, void* DestVertices);  // [2.11-ref] 0x5005b530
bool GRANNY_CALL GrannyCopyTextureImage(granny_texture const* Texture, granny_int32x ImageIndex, granny_int32x MIPIndex, granny_pixel_layout const* Layout, granny_int32x DestWidth, granny_int32x DestHeight, granny_int32x DestStride, void* Pixels);  // [2.11-ref] 0x5005c0d0
int GRANNY_CALL GrannyCopyTrackMask(granny_int32 a0);  // [DLL] 0x5005c910
int GRANNY_CALL GrannyCreateBlendDagNodeAnimationBlend(granny_int32 a0, granny_int32 a1);  // [DLL] 0x50059b00
int GRANNY_CALL GrannyCreateBlendDagNodeCallback(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50059b40
int GRANNY_CALL GrannyCreateBlendDagNodeCrossfade(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4, granny_int32 a5, granny_int32 a6);  // [DLL] 0x50059b60
int GRANNY_CALL GrannyCreateBlendDagNodeLocalPose(granny_int32 a0, granny_int32 a1);  // [DLL] 0x50059b20
int GRANNY_CALL GrannyCreateBlendDagNodeWeightedBlend(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50059b90
int GRANNY_CALL GrannyCreateBlendDagNodeWeightedBlendChildren(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4, granny_int32 a5);  // [DLL] 0x5005a030
granny_control* GRANNY_CALL GrannyCreateControl(granny_real32 CurrentClock, granny_real32 LocalDuration);  // [2.11-ref] 0x50059440
int GRANNY_CALL GrannyCreateDagPoseCache(granny_int32 a0, granny_int32 a1);  // [DLL] 0x50059ec0
int GRANNY_CALL GrannyCreateMemoryFileReader(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4);  // [DLL] 0x5005b420
int GRANNY_CALL GrannyCreateMemoryFileWriter(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x5005b450
int GRANNY_CALL GrannyCreatePlatformFileReader(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x5005aa00
int GRANNY_CALL GrannyCreatePlatformFileWriter(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x5005aaa0
granny_curve2* GRANNY_CALL GrannyCurveConvertToDaK32fC32f(granny_curve2 const* SrcCurve, granny_real32 const* IdentityVector);  // [2.11-ref] 0x50058410
granny_curve2* GRANNY_CALL GrannyCurveConvertToDaK32fC32fInPlace(granny_curve2 const* SrcCurve, void* Memory, granny_real32 const* IdentityVector);  // [2.11-ref] 0x50058440
granny_real32 GRANNY_CALL GrannyCurveExtractKnotValue(granny_curve2 const* Curve, granny_int32x KnotIndex, granny_real32* ControlResult, granny_real32 const* IdentityVector);  // [2.11-ref] 0x50058490
void GRANNY_CALL GrannyCurveExtractKnotValues(granny_curve2 const* Curve, granny_int32x KnotIndexStart, granny_int32x KnotCount, granny_real32* KnotResults, granny_real32* ControlResults, granny_real32 const* IdentityVector);  // [2.11-ref] 0x500584b0
granny_int32x GRANNY_CALL GrannyCurveFindCloseKnot(granny_curve2 const* Curve, granny_real32 t, granny_int32x StartingKnotIndex);  // [2.11-ref] 0x50058560
granny_int32x GRANNY_CALL GrannyCurveFindKnot(granny_curve2 const* Curve, granny_real32 t);  // [2.11-ref] 0x50058540
int GRANNY_CALL GrannyCurveFormatIsInitializedCorrectly(granny_int32 a0);  // [DLL] 0x50058240
granny_curve_data_da_k32f_c32f* GRANNY_CALL GrannyCurveGetContentsOfDaK32fC32f(granny_curve2 const* SrcCurve);  // [2.11-ref] 0x50058400
granny_data_type_definition const* GRANNY_CALL GrannyCurveGetDataTypeDefinition(granny_curve2 const* Curve);  // [2.11-ref] 0x5005ceb0
granny_int32x GRANNY_CALL GrannyCurveGetDegree(granny_curve2 const* Curve);  // [2.11-ref] 0x500582b0
granny_int32x GRANNY_CALL GrannyCurveGetDimension(granny_curve2 const* Curve);  // [2.11-ref] 0x500582a0
granny_int32x GRANNY_CALL GrannyCurveGetKnotCount(granny_curve2 const* Curve);  // [2.11-ref] 0x50058290
granny_int32 GRANNY_CALL GrannyCurveGetSize(granny_curve2 const* Curve);  // [2.11-ref] 0x50058580
void GRANNY_CALL GrannyCurveInitializeFormat(granny_curve2* Curve);  // [2.11-ref] 0x50058230
bool GRANNY_CALL GrannyCurveIsConstantNotIdentity(granny_curve2 const* Curve);  // [2.11-ref] 0x50058280
bool GRANNY_CALL GrannyCurveIsConstantOrIdentity(granny_curve2 const* Curve);  // [2.11-ref] 0x50058270
bool GRANNY_CALL GrannyCurveIsIdentity(granny_curve2 const* Curve);  // [2.11-ref] 0x50058260
bool GRANNY_CALL GrannyCurveIsKeyframed(granny_curve2 const* Curve);  // [2.11-ref] 0x50058250
int GRANNY_CALL GrannyCurveIsReducible(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4, granny_int32 a5);  // [DLL] 0x5005c4b0
bool GRANNY_CALL GrannyCurveIsTypeDaK32fC32f(granny_curve2 const* SrcCurve);  // [2.11-ref] 0x500583f0
void GRANNY_CALL GrannyCurveMakeStaticDaK32fC32f(granny_curve2* Curve, granny_curve_data_da_k32f_c32f* CurveData, granny_int32x KnotCount, granny_int32x Degree, granny_int32x Dimension, granny_real32 const* Knots, granny_real32 const* Controls);  // [2.11-ref] 0x50058460
void GRANNY_CALL GrannyCurveScaleOffsetSwizzle(granny_curve2* Curve, granny_int32x Dimension, granny_real32 const* Scales, granny_real32 const* Offsets, granny_int32x const* Swizzles);  // [2.11-ref] 0x50058510
void GRANNY_CALL GrannyCurveSetAllKnotValues(granny_curve2* Curve, granny_int32x KnotCount, granny_int32x Dimension, granny_real32 const* KnotSrc, granny_real32 const* ControlSrc);  // [2.11-ref] 0x500584e0
int GRANNY_CALL GrannyDataTypeBeginsWith(granny_int32 a0, granny_int32 a1);  // [DLL] 0x50057d90
bool GRANNY_CALL GrannyDataTypesAreEqual(granny_data_type_definition const* A, granny_data_type_definition const* B);  // [2.11-ref] 0x50057d30
bool GRANNY_CALL GrannyDataTypesAreEqualWithNameCallback(granny_data_type_definition const* A, granny_data_type_definition const* B, granny_string_comparison_callback* Callback);  // [2.11-ref] 0x50057d70
bool GRANNY_CALL GrannyDataTypesAreEqualWithNames(granny_data_type_definition const* A, granny_data_type_definition const* B);  // [2.11-ref] 0x50057d50
int GRANNY_CALL GrannyDeallocateAllFixed(granny_int32 a0);  // [DLL] 0x5005ab70
void GRANNY_CALL GrannyDeallocateBSplineSolver(granny_bspline_solver* Solver);  // [2.11-ref] 0x50059100
int GRANNY_CALL GrannyDeallocateFixed(granny_int32 a0, granny_int32 a1);  // [DLL] 0x5005ab50
void* GRANNY_CALL GrannyDecodeGRNReference(void const** Sections, granny_grn_reference const* Reference);  // [2.11-ref] 0x5005a970
bool GRANNY_CALL GrannyDecompressData(granny_compression_type Format, bool FileIsByteReversed, granny_int32x CompressedBytesSize, void* CompressedBytes, granny_int32x Stop0, granny_int32x Stop1, granny_int32x Stop2, void* DecompressedBytes);  // [2.11-ref] 0x5005a7a0
bool GRANNY_CALL GrannyDecompressDataChunk(granny_compression_type Format, bool FileIsByteReversed, granny_int32x CompressedBytesSize, void* CompressedBytes, granny_int32x DecompressedBytesSize, void* DecompressedBytes);  // [2.11-ref] 0x5005a7e0
void GRANNY_CALL GrannyDeformVertices(granny_mesh_deformer const* Deformer, granny_int32x const* MatrixIndices, granny_real32 const* MatrixBuffer4x4, granny_int32x VertexCount, void const* SourceVertices, void* DestVertices);  // [2.11-ref] 0x5005baa0
int GRANNY_CALL GrannyDumpStatHUD(granny_int32 a0);  // [DLL] 0x5005bf40
int GRANNY_CALL GrannyDuplicateBlendDagTree(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4);  // [DLL] 0x5005a080
granny_real32 GRANNY_CALL GrannyEaseControlIn(granny_control* Control, granny_real32 Duration, bool FromCurrent);  // [2.11-ref] 0x50059790
granny_real32 GRANNY_CALL GrannyEaseControlOut(granny_control* Control, granny_real32 Duration);  // [2.11-ref] 0x500597b0
void GRANNY_CALL GrannyEncodeImage(granny_texture_builder* Builder, granny_int32x Width, granny_int32x Height, granny_int32x Stride, granny_int32x MIPLevelCount, void const* RGBAData);  // [2.11-ref] 0x5005c200
bool GRANNY_CALL GrannyEndAllocationCheck(void* CheckIdentifier);  // [2.11-ref] 0x5005b360
void GRANNY_CALL GrannyEndCRC32(granny_uint32* CRC);  // [2.11-ref] 0x50059ae0
granny_control* GRANNY_CALL GrannyEndControlledAnimation(granny_controlled_animation_builder* Builder);  // [2.11-ref] 0x50059910
granny_curve2* GRANNY_CALL GrannyEndCurve(granny_curve_builder* Builder);  // [2.11-ref] 0x50058390
granny_curve2* GRANNY_CALL GrannyEndCurveDataInPlace(granny_curve_builder* Builder, granny_curve2* Curve, void* CurveDataMemory);  // [2.11-ref] 0x500583d0
granny_curve2* GRANNY_CALL GrannyEndCurveInPlace(granny_curve_builder* Builder, void* Memory);  // [2.11-ref] 0x50058370
bool GRANNY_CALL GrannyEndFile(granny_file_builder* Builder, char const* FileName);  // [2.11-ref] 0x5005a5f0
bool GRANNY_CALL GrannyEndFileCompression(granny_file_compressor* Compressor, granny_uint32x* CompressedSize);  // [2.11-ref] 0x5005a8b0
void GRANNY_CALL GrannyEndFileDataTreeWriting(granny_file_data_tree_writer* Writer);  // [2.11-ref] 0x5005a230
bool GRANNY_CALL GrannyEndFileRaw(granny_file_builder* Builder, char const* FileName);  // [2.11-ref] 0x5005a630
bool GRANNY_CALL GrannyEndFileRawToWriter(granny_file_builder* Builder, granny_file_writer* ToFile);  // [2.11-ref] 0x5005a650
bool GRANNY_CALL GrannyEndFileToWriter(granny_file_builder* Builder, granny_file_writer* ToFile);  // [2.11-ref] 0x5005a610
void GRANNY_CALL GrannyEndLocalPoseAccumulation(granny_local_pose* LocalPose, granny_int32x FirstBone, granny_int32x BoneCount, granny_skeleton const* ReferenceSkeleton, granny_int32x const* SparseBoneArray);  // [2.11-ref] 0x5005ae60
int GRANNY_CALL GrannyEndLocalPoseAccumulationLOD(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4, granny_int32 a5);  // [DLL] 0x5005ae90
bool GRANNY_CALL GrannyEndMesh(granny_mesh_builder* Builder, granny_vertex_data** VertexData, granny_tri_topology** Topology);  // [2.11-ref] 0x5005b740
void GRANNY_CALL GrannyEndMeshInPlace(granny_mesh_builder* Builder, void* VertexDataMemory, granny_vertex_data** VertexData, void* TopologyMemory, granny_tri_topology** Topology);  // [2.11-ref] 0x5005b7c0
void GRANNY_CALL GrannyEndSampledAnimation(granny_track_group_sampler* Sampler);  // [2.11-ref] 0x5005c7c0
granny_skeleton* GRANNY_CALL GrannyEndSkeleton(granny_skeleton_builder* Builder, granny_int32x* RemappingTable);  // [2.11-ref] 0x5005bd20
granny_skeleton* GRANNY_CALL GrannyEndSkeletonInPlace(granny_skeleton_builder* Builder, void* InMemory, granny_int32x* RemappingTable);  // [2.11-ref] 0x5005bd50
void GRANNY_CALL GrannyEndTextTrack(granny_track_group_builder* Builder);  // [2.11-ref] 0x5005c730
granny_texture* GRANNY_CALL GrannyEndTexture(granny_texture_builder* Builder);  // [2.11-ref] 0x5005c1a0
granny_texture* GRANNY_CALL GrannyEndTextureInPlace(granny_texture_builder* Builder, void* Memory);  // [2.11-ref] 0x5005c1c0
granny_track_group* GRANNY_CALL GrannyEndTrackGroup(granny_track_group_builder* Builder);  // [2.11-ref] 0x5005c600
granny_track_group* GRANNY_CALL GrannyEndTrackGroupInPlace(granny_track_group_builder* Builder, void* Memory);  // [2.11-ref] 0x5005c620
void GRANNY_CALL GrannyEndTransformTrack(granny_track_group_builder* Builder);  // [2.11-ref] 0x5005c6e0
void* GRANNY_CALL GrannyEndVariant(granny_variant_builder* Builder, granny_data_type_definition** Type, void** Object);  // [2.11-ref] 0x5005cac0
bool GRANNY_CALL GrannyEndVariantInPlace(granny_variant_builder* Builder, void* TypeMemory, granny_data_type_definition** Type, void* ObjectMemory, void** Object);  // [2.11-ref] 0x5005cb00
void GRANNY_CALL GrannyEnsureExactOneNorm(granny_data_type_definition const* WeightsType, void* WeightsInit);  // [2.11-ref] 0x5005cc80
void GRANNY_CALL GrannyEnsureQuaternionContinuity(granny_int32x QuaternionCount, granny_real32* Quaternions);  // [2.11-ref] 0x5005b180
void GRANNY_CALL GrannyEvaluateCurveAtKnotIndex(granny_int32x Dimension, bool Normalize, bool BackwardsLoop, granny_curve2 const* Curve, bool ForwardsLoop, granny_real32 CurveDuration, granny_int32x KnotIndex, granny_real32 t, granny_real32* Result, granny_real32 const* IdentityVector);  // [2.11-ref] 0x50059080
void GRANNY_CALL GrannyEvaluateCurveAtT(granny_int32x Dimension, bool Normalize, bool BackwardsLoop, granny_curve2 const* Curve, bool ForwardsLoop, granny_real32 CurveDuration, granny_real32 t, granny_real32* Result, granny_real32 const* IdentityVector);  // [2.11-ref] 0x50059040
granny_extract_track_mask_result GRANNY_CALL GrannyExtractTrackMask(granny_track_mask* TrackMask, granny_int32x BoneCount, granny_skeleton const* Skeleton, char const* MaskName, granny_real32 DefaultWeight, bool UseParentForDefault);  // [2.11-ref] 0x5005c890
bool GRANNY_CALL GrannyFileCRCIsValid(char const* FileName);  // [2.11-ref] 0x5005a390
void GRANNY_CALL GrannyFilterAllMessages(bool Enabled);  // [2.11-ref] 0x5005b140
void GRANNY_CALL GrannyFilterMessage(granny_log_message_origin Origin, bool Enabled);  // [2.11-ref] 0x5005b120
granny_real32 GRANNY_CALL GrannyFindAllowedLODError(granny_real32 ErrorInPixels, granny_int32x ViewportHeightInPixels, granny_real32 CameraFOVY, granny_real32 DistanceFromCamera);  // [2.11-ref] 0x500593e0
int GRANNY_CALL GrannyFindBlendDagTreeDepth(granny_int32 a0);  // [DLL] 0x5005a0f0
bool GRANNY_CALL GrannyFindBoneByName(granny_skeleton const* Skeleton, char const* BoneName, granny_int32x* BoneIndex);  // [2.11-ref] 0x5005bcb0
bool GRANNY_CALL GrannyFindBoneByNameLowercase(granny_skeleton const* Skeleton, char const* BoneName, granny_int32x* BoneIndex);  // [2.11-ref] 0x5005bcd0
granny_int32x GRANNY_CALL GrannyFindCloseKnot(granny_int32x KnotCount, granny_real32 const* Knots, granny_real32 t, granny_int32x StartingIndex);  // [2.11-ref] 0x50058fd0
granny_int32x GRANNY_CALL GrannyFindKnot(granny_int32x KnotCount, granny_real32 const* Knots, granny_real32 t);  // [2.11-ref] 0x50058fb0
bool GRANNY_CALL GrannyFindMatchingMember(granny_data_type_definition const* SourceType, void const* SourceObject, char const* DestMemberName, granny_variant* Result);  // [2.11-ref] 0x5005a100
bool GRANNY_CALL GrannyFindTrackByName(granny_track_group const* TrackGroup, char const* TrackName, granny_int32x* TrackIndex);  // [2.11-ref] 0x5005c510
bool GRANNY_CALL GrannyFindTrackByRule(granny_track_group const* TrackGroup, char const* ProcessedTrackName, char const* TrackPattern, granny_int32x* TrackIndex);  // [2.11-ref] 0x5005c530
bool GRANNY_CALL GrannyFindTrackGroupForModel(granny_animation const* Animation, char const* ModelName, granny_int32x* TrackGroupIndex);  // [2.11-ref] 0x500586f0
int GRANNY_CALL GrannyFindVectorTrackByName(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x5005c550
int GRANNY_CALL GrannyFindVectorTrackByRule(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x5005c570
granny_curve2* GRANNY_CALL GrannyFitBSplineToSamples(granny_bspline_solver* Solver, granny_uint32x SolverFlags, granny_int32x Degree, granny_real32 ErrorThreshold, granny_real32 C0Threshold, granny_real32 C1Threshold, granny_real32 const* Samples, granny_int32x Dimension, granny_int32x SampleCount, granny_real32 dT, granny_data_type_definition const* CurveDataType, granny_int32x MaximumCurveSizeInBytes, bool* AchievedTolerance, granny_int32x* CurveSizeInBytes);  // [2.11-ref] 0x50059110
int GRANNY_CALL GrannyFitPeriodicLoop(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4, granny_int32 a5);  // [DLL] 0x5005bba0
void GRANNY_CALL GrannyFixupFileSectionPhase1(granny_file* File, granny_int32x SectionIndex, granny_grn_pointer_fixup const* PointerFixupArray);  // [2.11-ref] 0x5005a470
void GRANNY_CALL GrannyFixupFileSectionPhase2(granny_file* File, granny_int32x SectionIndex, granny_grn_pointer_fixup const* PointerFixupArray, granny_grn_mixed_marshalling_fixup const* MarshallFixupArray);  // [2.11-ref] 0x5005a490
void GRANNY_CALL GrannyFlushAllBindingsForAnimation(granny_animation const* Animation);  // [2.11-ref] 0x50058790
int GRANNY_CALL GrannyFlushAllUnusedAnimationBindings();  // [DLL] 0x50058780
void GRANNY_CALL GrannyFlushAnimationBinding(granny_animation_binding* Binding);  // [2.11-ref] 0x500587a0
void GRANNY_CALL GrannyFreeAllFileSections(granny_file* File);  // [2.11-ref] 0x5005a420
int GRANNY_CALL GrannyFreeBlendDagEntireTree(granny_int32 a0);  // [DLL] 0x5005a060
int GRANNY_CALL GrannyFreeBlendDagLocalPoseCache();  // [DLL] 0x50059eb0
int GRANNY_CALL GrannyFreeBlendDagNode(granny_int32 a0);  // [DLL] 0x50059bb0
void GRANNY_CALL GrannyFreeBuilderResult(void* Result);  // [2.11-ref] 0x5005b3b0
void GRANNY_CALL GrannyFreeCompletedModelControls(granny_model_instance const* ModelInstance);  // [2.11-ref] 0x50057f00
void GRANNY_CALL GrannyFreeControl(granny_control* Control);  // [2.11-ref] 0x50059460
bool GRANNY_CALL GrannyFreeControlIfComplete(granny_control* Control);  // [2.11-ref] 0x50059540
void GRANNY_CALL GrannyFreeControlOnceUnused(granny_control* Control);  // [2.11-ref] 0x50059470
void GRANNY_CALL GrannyFreeCurve(granny_curve2* Curve);  // [2.11-ref] 0x500583b0
int GRANNY_CALL GrannyFreeDagPoseCache(granny_int32 a0);  // [DLL] 0x50059ee0
void GRANNY_CALL GrannyFreeFile(granny_file* File);  // [2.11-ref] 0x5005a4b0
void GRANNY_CALL GrannyFreeFileSection(granny_file* File, granny_int32x SectionIndex);  // [2.11-ref] 0x5005a400
void GRANNY_CALL GrannyFreeLODErrorSpace(granny_track_group* Group);  // [2.11-ref] 0x5005c760
void GRANNY_CALL GrannyFreeLocalPose(granny_local_pose* LocalPose);  // [2.11-ref] 0x5005adb0
void GRANNY_CALL GrannyFreeMemoryArena(granny_memory_arena* Arena);  // [2.11-ref] 0x5005b3f0
void GRANNY_CALL GrannyFreeMemoryWriterBuffer(granny_uint8* Buffer);  // [2.11-ref] 0x5005b490
void GRANNY_CALL GrannyFreeMeshBinding(granny_mesh_binding* Binding);  // [2.11-ref] 0x5005b650
void GRANNY_CALL GrannyFreeMeshDeformer(granny_mesh_deformer* Deformer);  // [2.11-ref] 0x5005ba90
void GRANNY_CALL GrannyFreeModelInstance(granny_model_instance* ModelInstance);  // [2.11-ref] 0x50057ec0
int GRANNY_CALL GrannyFreeStatHUDDump(granny_int32 a0);  // [DLL] 0x5005bf50
int GRANNY_CALL GrannyFreeStats(granny_int32 a0);  // [DLL] 0x5005bf30
void GRANNY_CALL GrannyFreeStringTable(granny_string_table* Table);  // [2.11-ref] 0x5005bfa0
void GRANNY_CALL GrannyFreeTrackMask(granny_track_mask* Mask);  // [2.11-ref] 0x5005c900
void GRANNY_CALL GrannyFreeWorldPose(granny_world_pose* WorldPose);  // [2.11-ref] 0x5005cea0
void GRANNY_CALL GrannyGRNFixUp(granny_uint32x FixupCount, granny_grn_pointer_fixup const* FixupArray, void const** ToSections, void* FromSection);  // [2.11-ref] 0x5005a930
void GRANNY_CALL GrannyGRNMarshall(granny_uint32x FixupCount, granny_grn_mixed_marshalling_fixup const* FixupArray, void const** ToSections, void* FromSection);  // [2.11-ref] 0x5005a950
void GRANNY_CALL GrannyGenerateTangentSpaceFromUVs(granny_mesh_builder* Builder);  // [2.11-ref] 0x5005b730
void GRANNY_CALL GrannyGetAllocationInformation(granny_allocation_header const* Header, granny_allocation_information* Information);  // [2.11-ref] 0x5005b320
void GRANNY_CALL GrannyGetAllocator(granny_allocate_callback** AllocateCallback, granny_deallocate_callback** DeallocateCallback);  // [2.11-ref] 0x5005b370
int GRANNY_CALL GrannyGetAllowGlobalStateChanges();  // [DLL] 0x5005c240
int GRANNY_CALL GrannyGetAnimationBindingCacheStatus(granny_int32 a0);  // [DLL] 0x50058850
granny_animation_binding* GRANNY_CALL GrannyGetAnimationBindingFromControlBinding(granny_model_control_binding* Binding);  // [2.11-ref] 0x50059a40
void GRANNY_CALL GrannyGetAttachmentOffset(granny_skeleton const* Skeleton, granny_int32x BoneIndex, granny_local_pose const* LocalPose, granny_real32 const* Offset4x4, granny_real32* Result4x4, granny_int32x const* SparseBoneArray, granny_int32x const* SparseBoneArrayReverse);  // [2.11-ref] 0x5005af20
granny_pixel_layout const* GRANNY_CALL GrannyGetBinkPixelLayout(bool Alpha);  // [2.11-ref] 0x50058b40
int GRANNY_CALL GrannyGetBlendDagNodeAnimationBlend(granny_int32 a0);  // [DLL] 0x50059ca0
int GRANNY_CALL GrannyGetBlendDagNodeCallbackMotionVectorsCallback(granny_int32 a0);  // [DLL] 0x50059ce0
int GRANNY_CALL GrannyGetBlendDagNodeCallbackSampleCallback(granny_int32 a0);  // [DLL] 0x50059cc0
int GRANNY_CALL GrannyGetBlendDagNodeCallbackSetClockCallback(granny_int32 a0);  // [DLL] 0x50059cd0
int GRANNY_CALL GrannyGetBlendDagNodeCallbackUserData(granny_int32 a0);  // [DLL] 0x50059cf0
int GRANNY_CALL GrannyGetBlendDagNodeChild(granny_int32 a0, granny_int32 a1);  // [DLL] 0x50059d90
int GRANNY_CALL GrannyGetBlendDagNodeChildren(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x5005a010
int GRANNY_CALL GrannyGetBlendDagNodeChildrenCount(granny_int32 a0);  // [DLL] 0x50059d40
int GRANNY_CALL GrannyGetBlendDagNodeCrossfadeTrackMask(granny_int32 a0);  // [DLL] 0x50059d00
int GRANNY_CALL GrannyGetBlendDagNodeLocalPose(granny_int32 a0);  // [DLL] 0x50059cb0
int GRANNY_CALL GrannyGetBlendDagNodeParent(granny_int32 a0);  // [DLL] 0x5005ceb0
int GRANNY_CALL GrannyGetBlendDagNodeResultTrackMask(granny_int32 a0);  // [DLL] 0x50059e10
int GRANNY_CALL GrannyGetBlendDagNodeResultWeight(granny_int32 a0);  // [DLL] 0x50059e20
int GRANNY_CALL GrannyGetBlendDagNodeType(granny_int32 a0);  // [DLL] 0x5005b300
int GRANNY_CALL GrannyGetBlendDagNodeWeightedBlendSkeleton(granny_int32 a0);  // [DLL] 0x50059d10
int GRANNY_CALL GrannyGetBlendDagTreeMotionVectors(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4);  // [DLL] 0x50059e30
granny_int32x GRANNY_CALL GrannyGetBoneCountForLOD(granny_skeleton const* Skeleton, granny_real32 AllowedError);  // [2.11-ref] 0x5005bcf0
void GRANNY_CALL GrannyGetCameraBack(granny_camera const* Camera, granny_real32* Result);  // [2.11-ref] 0x500592e0
void GRANNY_CALL GrannyGetCameraDown(granny_camera const* Camera, granny_real32* Result);  // [2.11-ref] 0x500592a0
void GRANNY_CALL GrannyGetCameraForward(granny_camera const* Camera, granny_real32* Result);  // [2.11-ref] 0x500592c0
void GRANNY_CALL GrannyGetCameraLeft(granny_camera const* Camera, granny_real32* Result);  // [2.11-ref] 0x50059240
void GRANNY_CALL GrannyGetCameraLocation(granny_camera const* Camera, granny_real32* Result);  // [2.11-ref] 0x50059220
void GRANNY_CALL GrannyGetCameraRelativePlanarBases(granny_camera const* Camera, bool ScreenOrthogonal, granny_real32 const* PlaneNormal, granny_real32 const* PointOnPlane, granny_real32* XBasis, granny_real32* YBasis);  // [2.11-ref] 0x50059390
void GRANNY_CALL GrannyGetCameraRight(granny_camera const* Camera, granny_real32* Result);  // [2.11-ref] 0x50059260
void GRANNY_CALL GrannyGetCameraUp(granny_camera const* Camera, granny_real32* Result);  // [2.11-ref] 0x50059280
granny_int32x GRANNY_CALL GrannyGetChannelComponentCount(granny_mesh_builder* Builder, granny_int32x ChannelIndex);  // [2.11-ref] 0x5005b9e0
granny_int32x GRANNY_CALL GrannyGetCompressedBytesPaddingSize(granny_compression_type Format);  // [2.11-ref] 0x5005a790
granny_real32 GRANNY_CALL GrannyGetControlClampedLocalClock(granny_control* Control);  // [2.11-ref] 0x50059680
granny_real32 GRANNY_CALL GrannyGetControlClock(granny_control const* Control);  // [2.11-ref] 0x500594e0
bool GRANNY_CALL GrannyGetControlCompletionCheckFlag(granny_control const* Control);  // [2.11-ref] 0x500594b0
granny_real32 GRANNY_CALL GrannyGetControlCompletionClock(granny_control const* Control);  // [2.11-ref] 0x500594a0
granny_real32 GRANNY_CALL GrannyGetControlDuration(granny_control const* Control);  // [2.11-ref] 0x50059630
granny_real32 GRANNY_CALL GrannyGetControlDurationLeft(granny_control* Control);  // [2.11-ref] 0x50059640
granny_real32 GRANNY_CALL GrannyGetControlEaseCurveMultiplier(granny_control const* Control);  // [2.11-ref] 0x500596a0
granny_real32 GRANNY_CALL GrannyGetControlEffectiveWeight(granny_control const* Control);  // [2.11-ref] 0x500596b0
granny_control* GRANNY_CALL GrannyGetControlFromBinding(granny_model_control_binding* Binding);  // [2.11-ref] 0x5005ceb0
granny_real32 GRANNY_CALL GrannyGetControlLocalDuration(granny_control const* Control);  // [2.11-ref] 0x50059690
granny_int32x GRANNY_CALL GrannyGetControlLoopCount(granny_control const* Control);  // [2.11-ref] 0x50059580
granny_int32x GRANNY_CALL GrannyGetControlLoopIndex(granny_control* Control);  // [2.11-ref] 0x500595d0
void GRANNY_CALL GrannyGetControlLoopState(granny_control* Control, granny_bool32* UnderflowLoop, granny_bool32* OverflowLoop);  // [2.11-ref] 0x500595b0
granny_real32 GRANNY_CALL GrannyGetControlRawLocalClock(granny_control* Control);  // [2.11-ref] 0x50059760
granny_real32 GRANNY_CALL GrannyGetControlSpeed(granny_control const* Control);  // [2.11-ref] 0x50059600
void** GRANNY_CALL GrannyGetControlUserDataArray(granny_control const* Control);  // [2.11-ref] 0x500597d0
granny_real32 GRANNY_CALL GrannyGetControlWeight(granny_control const* Control);  // [2.11-ref] 0x50059550
int GRANNY_CALL GrannyGetConvertedTreeSize(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x5005a180
int GRANNY_CALL GrannyGetCounterCount();  // [DLL] 0x5005bec0
int GRANNY_CALL GrannyGetCounterResults(granny_int32 a0, granny_int32 a1);  // [DLL] 0x5005bf00
int GRANNY_CALL GrannyGetCounterTicksPerSecond();  // [DLL] 0x5005bed0
void GRANNY_CALL GrannyGetDataTreeFromFile(granny_file const* File, granny_variant* Result);  // [2.11-ref] 0x5005a4e0
int GRANNY_CALL GrannyGetDefaultFileReaderOpenCallback();  // [DLL] 0x5005aa20
int GRANNY_CALL GrannyGetDefaultFileWriterOpenCallback();  // [DLL] 0x5005aac0
int GRANNY_CALL GrannyGetDefinedTypeCount();  // [DLL] 0x5005caa0
granny_file_info* GRANNY_CALL GrannyGetFileInfo(granny_file* File);  // [2.11-ref] 0x5005a9b0
granny_int32x GRANNY_CALL GrannyGetFileSectionOfLoadedObject(granny_file const* File, void const* Object);  // [2.11-ref] 0x5005a4c0
granny_uint32 GRANNY_CALL GrannyGetFileTypeTag(granny_file const* File);  // [2.11-ref] 0x5005a500
granny_animation_binding* GRANNY_CALL GrannyGetFirstBindingForAnimation(granny_animation const* Animation);  // [2.11-ref] 0x500587b0
int GRANNY_CALL GrannyGetFirstUnusedAnimationBinding();  // [DLL] 0x500587e0
granny_grn_section* GRANNY_CALL GrannyGetGRNSectionArray(granny_grn_file_header const* Header);  // [2.11-ref] 0x5005a900
int GRANNY_CALL GrannyGetGlobalControlsBegin();  // [DLL] 0x500597e0
int GRANNY_CALL GrannyGetGlobalControlsEnd();  // [DLL] 0x500597f0
int GRANNY_CALL GrannyGetGlobalLODFadingFactor();  // [DLL] 0x50059a50
int GRANNY_CALL GrannyGetGlobalModelInstancesBegin();  // [DLL] 0x50058200
int GRANNY_CALL GrannyGetGlobalModelInstancesEnd();  // [DLL] 0x50058210
granny_control* GRANNY_CALL GrannyGetGlobalNextControl(granny_control* Control);  // [2.11-ref] 0x50059800
granny_model_instance* GRANNY_CALL GrannyGetGlobalNextModelInstance(granny_model_instance* Instance);  // [2.11-ref] 0x50058220
int GRANNY_CALL GrannyGetGrannyHeadBezier(granny_int32 a0);  // [DLL] 0x5005abc0
int GRANNY_CALL GrannyGetGrannyHeadBezierCount();  // [DLL] 0x5005abb0
int GRANNY_CALL GrannyGetGrannyHeadWidthOverHeight();  // [DLL] 0x5005aba0
granny_uint32 GRANNY_CALL GrannyGetInMemoryFileCRC(granny_file* File);  // [2.11-ref] 0x5005a590
int GRANNY_CALL GrannyGetLODErrorValue(granny_int32 a0, granny_int32 a1);  // [DLL] 0x500588a0
granny_int32x GRANNY_CALL GrannyGetLocalPoseBoneCount(granny_local_pose const* LocalPose);  // [2.11-ref] 0x5005ceb0
granny_real32 GRANNY_CALL GrannyGetLocalPoseFillThreshold(granny_local_pose const* LocalPose);  // [2.11-ref] 0x5005aec0
granny_local_pose* GRANNY_CALL GrannyGetLocalPoseFromControlBinding(granny_model_control_binding* Binding);  // [2.11-ref] 0x50059aa0
granny_transform* GRANNY_CALL GrannyGetLocalPoseTransform(granny_local_pose const* LocalPose, granny_int32x BoneIndex);  // [2.11-ref] 0x5005adf0
void GRANNY_CALL GrannyGetLogCallback(granny_log_callback* Result);  // [2.11-ref] 0x5005b0f0
bool GRANNY_CALL GrannyGetMagicValueForPlatform(granny_int32x PointerSizeInBits, bool LittleEndian, granny_grn_file_magic_value* MagicValue);  // [2.11-ref] 0x5005a990
granny_texture* GRANNY_CALL GrannyGetMaterialTextureByChannelName(granny_material const* Material, char const* ChannelName);  // [2.11-ref] 0x50057e30
granny_texture* GRANNY_CALL GrannyGetMaterialTextureByType(granny_material const* Material, granny_material_texture_type Type);  // [2.11-ref] 0x50057df0
int GRANNY_CALL GrannyGetMaximumAnimationBindingCount();  // [DLL] 0x50058760
granny_int32x GRANNY_CALL GrannyGetMaximumBinkImageSize(granny_int32x Width, granny_int32x Height, granny_uint32x Flags, granny_int32x Compression);  // [2.11-ref] 0x50058b50
granny_int32x GRANNY_CALL GrannyGetMaximumKnotCountForSampleCount(granny_int32x MaxDegree, granny_int32x MaxSampleCount);  // [2.11-ref] 0x500590c0
granny_int32x GRANNY_CALL GrannyGetMemberArrayWidth(granny_data_type_definition const* MemberType);  // [2.11-ref] 0x50057d10
char const* GRANNY_CALL GrannyGetMemberCTypeName(granny_member_type Type);  // [2.11-ref] 0x50057c70
granny_uint32 GRANNY_CALL GrannyGetMemberMarshalling(granny_data_type_definition const* MemberType);  // [2.11-ref] 0x50057ca0
char const* GRANNY_CALL GrannyGetMemberTypeName(granny_member_type Type);  // [2.11-ref] 0x50057c60
granny_int32x GRANNY_CALL GrannyGetMemberTypeSize(granny_data_type_definition const* MemberType);  // [2.11-ref] 0x50057c30
granny_int32x GRANNY_CALL GrannyGetMemberUnitSize(granny_data_type_definition const* MemberType);  // [2.11-ref] 0x50057c20
granny_int32x GRANNY_CALL GrannyGetMeshBinding4x4ArraySize(granny_mesh_binding const* Binding, granny_int32x BoneCount);  // [2.11-ref] 0x5005b6b0
granny_int32x GRANNY_CALL GrannyGetMeshBindingBoneCount(granny_mesh_binding const* Binding);  // [2.11-ref] 0x5005cf30
granny_int32x const* GRANNY_CALL GrannyGetMeshBindingFromBoneIndices(granny_mesh_binding const* Binding);  // [2.11-ref] 0x50057ea0
granny_skeleton* GRANNY_CALL GrannyGetMeshBindingFromSkeleton(granny_mesh_binding const* Binding);  // [2.11-ref] 0x5005b4a0
granny_mesh* GRANNY_CALL GrannyGetMeshBindingSourceMesh(granny_mesh_binding const* Binding);  // [2.11-ref] 0x5005ceb0
granny_int32x const* GRANNY_CALL GrannyGetMeshBindingToBoneIndices(granny_mesh_binding const* Binding);  // [2.11-ref] 0x50057e60
granny_skeleton* GRANNY_CALL GrannyGetMeshBindingToSkeleton(granny_mesh_binding const* Binding);  // [2.11-ref] 0x50059e10
granny_int32x GRANNY_CALL GrannyGetMeshBytesPerIndex(granny_mesh const* Mesh);  // [2.11-ref] 0x5005b5d0
granny_int32x GRANNY_CALL GrannyGetMeshIndexCount(granny_mesh const* Mesh);  // [2.11-ref] 0x5005b5b0
void* GRANNY_CALL GrannyGetMeshIndices(granny_mesh const* Mesh);  // [2.11-ref] 0x5005b5e0
granny_int32x GRANNY_CALL GrannyGetMeshMorphTargetCount(granny_mesh const* Mesh);  // [2.11-ref] 0x5005b4a0
granny_int32x GRANNY_CALL GrannyGetMeshMorphVertexCount(granny_mesh const* Mesh, granny_int32x MorphTargetIndex);  // [2.11-ref] 0x5005b510
granny_data_type_definition* GRANNY_CALL GrannyGetMeshMorphVertexType(granny_mesh const* Mesh, granny_int32x MorphTargetIndex);  // [2.11-ref] 0x5005b4e0
void* GRANNY_CALL GrannyGetMeshMorphVertices(granny_mesh const* Mesh, granny_int32x MorphTargetIndex);  // [2.11-ref] 0x5005b580
granny_int32x GRANNY_CALL GrannyGetMeshTriangleCount(granny_mesh const* Mesh);  // [2.11-ref] 0x5005b5c0
granny_int32x GRANNY_CALL GrannyGetMeshTriangleGroupCount(granny_mesh const* Mesh);  // [2.11-ref] 0x5005b4b0
granny_tri_material_group* GRANNY_CALL GrannyGetMeshTriangleGroups(granny_mesh const* Mesh);  // [2.11-ref] 0x5005b4c0
granny_int32x GRANNY_CALL GrannyGetMeshVertexCount(granny_mesh const* Mesh);  // [2.11-ref] 0x5005b500
granny_data_type_definition* GRANNY_CALL GrannyGetMeshVertexType(granny_mesh const* Mesh);  // [2.11-ref] 0x5005b4d0
void* GRANNY_CALL GrannyGetMeshVertices(granny_mesh const* Mesh);  // [2.11-ref] 0x5005b570
void GRANNY_CALL GrannyGetModelInitialPlacement4x4(granny_model const* Model, granny_real32* Placement4x4);  // [2.11-ref] 0x50057dd0
granny_model_instance* GRANNY_CALL GrannyGetModelInstanceFromBinding(granny_model_control_binding* Binding);  // [2.11-ref] 0x50057ea0
void** GRANNY_CALL GrannyGetModelUserDataArray(granny_model_instance const* ModelInstance);  // [2.11-ref] 0x500581f0
granny_real32 GRANNY_CALL GrannyGetMostLikelyPhysicalAspectRatio(granny_int32x ScreenWidth, granny_int32x ScreenHeight);  // [2.11-ref] 0x500593c0
int GRANNY_CALL GrannyGetMostSeriousMessage();  // [DLL] 0x5005b160
int GRANNY_CALL GrannyGetMostSeriousMessageType();  // [DLL] 0x5005b150
granny_animation_binding* GRANNY_CALL GrannyGetNextBindingForAnimation(granny_animation const* Animation, granny_animation_binding* Binding);  // [2.11-ref] 0x500587c0
granny_animation_binding* GRANNY_CALL GrannyGetNextUnusedAnimationBinding(granny_animation_binding* Binding);  // [2.11-ref] 0x500587f0
granny_uint32 GRANNY_CALL GrannyGetObjectMarshalling(granny_data_type_definition const* TypeDefinition);  // [2.11-ref] 0x50057cb0
int GRANNY_CALL GrannyGetOodle1CompressBufferPaddingSize();  // [DLL] 0x5005baf0
int GRANNY_CALL GrannyGetOodle1DecompressBufferPaddingSize();  // [DLL] 0x5005bb50
granny_real32* GRANNY_CALL GrannyGetOrientationSamples(granny_track_group_sampler* Sampler, granny_int32x TrackIndex);  // [2.11-ref] 0x5005c7f0
granny_int32x GRANNY_CALL GrannyGetOriginalVertex(granny_mesh_builder* Builder, granny_int32x V);  // [2.11-ref] 0x5005ba50
void GRANNY_CALL GrannyGetPickingRay(granny_camera const* Camera, granny_real32 Width, granny_real32 Height, granny_real32 MouseX, granny_real32 MouseY, granny_real32* Origin, granny_real32* Normal);  // [2.11-ref] 0x50059360
granny_real32* GRANNY_CALL GrannyGetPositionSamples(granny_track_group_sampler* Sampler, granny_int32x TrackIndex);  // [2.11-ref] 0x5005c7d0
granny_int32x GRANNY_CALL GrannyGetRawImageSize(granny_pixel_layout const* Layout, granny_int32x Stride, granny_int32x Width, granny_int32x Height);  // [2.11-ref] 0x5005c070
bool GRANNY_CALL GrannyGetRecommendedPixelLayout(granny_texture const* Texture, granny_pixel_layout* Layout);  // [2.11-ref] 0x5005c0b0
int GRANNY_CALL GrannyGetResultingCoincidentVertexMap(granny_int32 a0);  // [DLL] 0x5005b770
granny_int32x GRANNY_CALL GrannyGetResultingCurveDataSize(granny_curve_builder const* Builder);  // [2.11-ref] 0x500583c0
granny_int32x GRANNY_CALL GrannyGetResultingCurveSize(granny_curve_builder const* Builder);  // [2.11-ref] 0x50058360
granny_int32x GRANNY_CALL GrannyGetResultingDaK32fC32fCurveSize(granny_curve2 const* SrcCurve);  // [2.11-ref] 0x50058430
granny_int32x GRANNY_CALL GrannyGetResultingLocalPoseSize(granny_int32x BoneCount);  // [2.11-ref] 0x5005adc0
granny_int32x GRANNY_CALL GrannyGetResultingMeshBindingSize(granny_mesh const* Mesh, granny_skeleton const* FromSkeleton, granny_skeleton const* ToSkeleton);  // [2.11-ref] 0x5005b660
granny_int32x GRANNY_CALL GrannyGetResultingSkeletonSize(granny_skeleton_builder const* Builder);  // [2.11-ref] 0x5005bd40
granny_int32x GRANNY_CALL GrannyGetResultingTextureSize(granny_texture_builder const* Builder);  // [2.11-ref] 0x5005c1b0
granny_int32x GRANNY_CALL GrannyGetResultingTopologySize(granny_mesh_builder const* Builder);  // [2.11-ref] 0x5005b7b0
granny_int32x GRANNY_CALL GrannyGetResultingTrackGroupSize(granny_track_group_builder const* Builder);  // [2.11-ref] 0x5005c610
granny_int32x GRANNY_CALL GrannyGetResultingVariantObjectSize(granny_variant_builder const* Builder);  // [2.11-ref] 0x5005caf0
granny_int32x GRANNY_CALL GrannyGetResultingVariantTypeSize(granny_variant_builder const* Builder);  // [2.11-ref] 0x5005cae0
granny_int32x GRANNY_CALL GrannyGetResultingVertexCount(granny_mesh_builder const* Builder);  // [2.11-ref] 0x5005b760
granny_int32x GRANNY_CALL GrannyGetResultingVertexDataSize(granny_mesh_builder const* Builder);  // [2.11-ref] 0x5005b7a0
int GRANNY_CALL GrannyGetResultingVertexToTriangleMap(granny_int32 a0);  // [DLL] 0x5005b780
int GRANNY_CALL GrannyGetResultingVertices(granny_int32 a0);  // [DLL] 0x5005b790
int GRANNY_CALL GrannyGetResultingWorldPoseSize(granny_int32 a0);  // [DLL] 0x5005cec0
void GRANNY_CALL GrannyGetRootMotionVectors(granny_model_instance const* ModelInstance, granny_real32 SecondsElapsed, granny_real32* ResultTranslation3, granny_real32* ResultRotation3, bool Inverse);  // [2.11-ref] 0x50058120
granny_int32x GRANNY_CALL GrannyGetS3TCImageSize(granny_s3tc_texture_format Format, granny_int32x Width, granny_int32x Height);  // [2.11-ref] 0x5005c090
granny_pixel_layout const* GRANNY_CALL GrannyGetS3TCPixelLayout(granny_s3tc_texture_format Format);  // [2.11-ref] 0x5005bc30
char const* GRANNY_CALL GrannyGetS3TCTextureFormatName(granny_int32x Format);  // [2.11-ref] 0x5005bc40
granny_real32* GRANNY_CALL GrannyGetScaleShearSamples(granny_track_group_sampler* Sampler, granny_int32x TrackIndex);  // [2.11-ref] 0x5005c810
granny_real32 GRANNY_CALL GrannyGetSecondsElapsed(granny_system_clock const* StartClock, granny_system_clock const* EndClock);  // [2.11-ref] 0x5005bfe0
void GRANNY_CALL GrannyGetSingleVertex(granny_vertex_data const* VertexData, granny_int32x VertexIndex, granny_data_type_definition const* As, void* Dest);  // [2.11-ref] 0x5005cda0
granny_model* GRANNY_CALL GrannyGetSourceModel(granny_model_instance const* Model);  // [2.11-ref] 0x5005ceb0
granny_skeleton* GRANNY_CALL GrannyGetSourceSkeleton(granny_model_instance const* Model);  // [2.11-ref] 0x50057ed0
void GRANNY_CALL GrannyGetSquaredErrorOverCurve(granny_int32x Flags, granny_int32x Degree, granny_int32x Dimension, granny_real32 Duration, granny_curve2 const* Curve, granny_int32x SampleCount, granny_real32 const* Samples, granny_real32 const* IdentityVector, granny_bspline_error* Result);  // [2.11-ref] 0x50059170
void* GRANNY_CALL GrannyGetStackUnit(granny_stack_allocator* Allocator, granny_int32x Index);  // [2.11-ref] 0x5005be60
granny_int32x GRANNY_CALL GrannyGetStackUnitCount(granny_stack_allocator const* Allocator);  // [2.11-ref] 0x5005b4a0
char const* GRANNY_CALL GrannyGetStandardSectionName(granny_int32x SectionIndex);  // [2.11-ref] 0x5005a8d0
void GRANNY_CALL GrannyGetSystemSeconds(granny_system_clock* Result);  // [2.11-ref] 0x5005bfd0
int GRANNY_CALL GrannyGetTemporaryDirectory();  // [DLL] 0x5005a9c0
char const* GRANNY_CALL GrannyGetTextureEncodingName(granny_int32x Encoding);  // [2.11-ref] 0x5005c060
char const* GRANNY_CALL GrannyGetTextureTypeName(granny_int32x TextureType);  // [2.11-ref] 0x5005c050
granny_material* GRANNY_CALL GrannyGetTexturedMaterialByChannelName(granny_material const* Material, char const* ChannelName);  // [2.11-ref] 0x50057e10
granny_int32x GRANNY_CALL GrannyGetTotalObjectSize(granny_data_type_definition const* TypeDefinition);  // [2.11-ref] 0x50057c40
granny_int32x GRANNY_CALL GrannyGetTotalTypeSize(granny_data_type_definition const* TypeDefinition);  // [2.11-ref] 0x50057c50
void GRANNY_CALL GrannyGetTrackGroupFlags(granny_track_group const* TrackGroup, granny_uint32* Flags, granny_uint32* VDADOFs);  // [2.11-ref] 0x5005c590
void GRANNY_CALL GrannyGetTrackGroupInitialPlacement4x4(granny_track_group* TrackGroup, granny_real32* Placement4x4);  // [2.11-ref] 0x5005c270
void GRANNY_CALL GrannyGetTrackInitialTransform(granny_transform_track const* Track, granny_transform* Transform);  // [2.11-ref] 0x5005c2f0
granny_real32 GRANNY_CALL GrannyGetTrackMaskBoneWeight(granny_track_mask const* Mask, granny_int32x BoneIndex);  // [2.11-ref] 0x5005c8c0
granny_track_sampler* GRANNY_CALL GrannyGetTrackSamplerFor(granny_transform_track const* Track);  // [2.11-ref] 0x5005c9f0
int GRANNY_CALL GrannyGetTrackSamplerIII();  // [DLL] 0x5005ca20
int GRANNY_CALL GrannyGetTrackSamplerIIU();  // [DLL] 0x5005ca30
int GRANNY_CALL GrannyGetTrackSamplerSSS();  // [DLL] 0x5005ca10
int GRANNY_CALL GrannyGetTrackSamplerUUU();  // [DLL] 0x5005ca00
granny_real32 GRANNY_CALL GrannyGetTransformDeterminant(granny_transform const* Transform);  // [2.11-ref] 0x50057a50
int GRANNY_CALL GrannyGetTypeTableCount(granny_int32 a0);  // [DLL] 0x50057d20
void GRANNY_CALL GrannyGetVectorDifferences(granny_int32x VectorDimension, granny_int32x VectorCount, granny_real32 const* Vectors, granny_real32 const* Identity, granny_vector_diff_mode DiffMode, granny_real32* IdentityDifference, granny_real32* ConstantDifference);  // [2.11-ref] 0x5005c440
void GRANNY_CALL GrannyGetVersion(granny_int32x* MajorVersion, granny_int32x* MinorVersion, granny_int32x* BuildNumber, granny_int32x* Customization);  // [2.11-ref] 0x5005cc10
int GRANNY_CALL GrannyGetVersionString();  // [DLL] 0x5005cc00
granny_int32x GRANNY_CALL GrannyGetVertexBoneCount(granny_data_type_definition const* VertexType);  // [2.11-ref] 0x5005cd80
granny_int32x GRANNY_CALL GrannyGetVertexChannelCount(granny_data_type_definition const* VertexType);  // [2.11-ref] 0x5005cd90
granny_int32x GRANNY_CALL GrannyGetVertexComponentCount(granny_data_type_definition const* VertexLayout);  // [2.11-ref] 0x5005ce40
granny_int32x GRANNY_CALL GrannyGetVertexComponentIndex(char const* ComponentName, granny_data_type_definition const* VertexLayout);  // [2.11-ref] 0x5005ce50
char const* GRANNY_CALL GrannyGetVertexComponentToolName(char const* ComponentName, granny_vertex_data const* VertexData);  // [2.11-ref] 0x5005ce70
granny_int32x GRANNY_CALL GrannyGetVertexDiffuseColorName(granny_int32x Index, char* Buffer);  // [2.11-ref] 0x5005cd30
granny_int32x GRANNY_CALL GrannyGetVertexSpecularColorName(granny_int32x Index, char* Buffer);  // [2.11-ref] 0x5005cd50
granny_int32x GRANNY_CALL GrannyGetVertexTextureCoordinatesName(granny_int32x Index, char* Buffer);  // [2.11-ref] 0x5005cd10
void GRANNY_CALL GrannyGetWorldMatrixFromLocalPose(granny_skeleton const* Skeleton, granny_int32x BoneIndex, granny_local_pose const* LocalPose, granny_real32 const* Offset4x4, granny_real32* Result4x4, granny_int32x const* SparseBoneArray, granny_int32x const* SparseBoneArrayReverse);  // [2.11-ref] 0x5005aef0
granny_real32* GRANNY_CALL GrannyGetWorldPose4x4(granny_world_pose const* WorldPose, granny_int32x BoneIndex);  // [2.11-ref] 0x5005cef0
granny_matrix_4x4* GRANNY_CALL GrannyGetWorldPose4x4Array(granny_world_pose const* WorldPose);  // [2.11-ref] 0x5005cf30
granny_int32x GRANNY_CALL GrannyGetWorldPoseBoneCount(granny_world_pose const* WorldPose);  // [2.11-ref] 0x5005ceb0
granny_real32* GRANNY_CALL GrannyGetWorldPoseComposite4x4(granny_world_pose const* WorldPose, granny_int32x BoneIndex);  // [2.11-ref] 0x5005cf10
granny_matrix_4x4* GRANNY_CALL GrannyGetWorldPoseComposite4x4Array(granny_world_pose const* WorldPose);  // [2.11-ref] 0x5005b4a0
bool GRANNY_CALL GrannyIKUpdate2Bone(granny_int32x EEBoneIndex, granny_real32 const* DesiredPosition3, granny_real32 const* RestrictedMovementPlaneNormal3, granny_skeleton const* Skeleton, granny_real32 const* Offset4x4, granny_local_pose* LocalPose, granny_world_pose* WorldPose, granny_real32 HyperExtensionStart, granny_real32 HyperExtensionScale);  // [2.11-ref] 0x5005ac10
void GRANNY_CALL GrannyIKUpdate(granny_int32x LinkCount, granny_int32x EEBoneIndex, granny_real32 const* DesiredPosition3, granny_int32x IterationCount, granny_skeleton const* Skeleton, granny_real32 const* Offset4x4, granny_local_pose* LocalPose, granny_world_pose* WorldPose);  // [2.11-ref] 0x5005abd0
void GRANNY_CALL GrannyInPlaceSimilarityTransform4x3(granny_real32 const* Affine3, granny_real32 const* Linear3x3, granny_real32 const* InverseLinear3x3, granny_real32* Result4x4);  // [2.11-ref] 0x5005b2d0
void GRANNY_CALL GrannyInPlaceSimilarityTransform(granny_real32 const* Affine3, granny_real32 const* Linear3x3, granny_real32 const* InverseLinear3x3, granny_real32* Position3, granny_real32* Orientation4, granny_real32* ScaleShear3x3);  // [2.11-ref] 0x5005b2a0
void GRANNY_CALL GrannyInPlaceSimilarityTransformOrientation(granny_real32 const* Linear3x3, granny_real32 const* InverseLinear3x3, granny_real32* Orientation4);  // [2.11-ref] 0x5005b260
void GRANNY_CALL GrannyInPlaceSimilarityTransformPosition(granny_real32 const* Affine3, granny_real32 const* Linear3x3, granny_real32* Position3);  // [2.11-ref] 0x5005b240
void GRANNY_CALL GrannyInPlaceSimilarityTransformScaleShear(granny_real32 const* Linear3x3, granny_real32 const* InverseLinear3x3, granny_real32* ScaleShear3x3);  // [2.11-ref] 0x5005b280
void GRANNY_CALL GrannyInitializeDefaultCamera(granny_camera* Camera);  // [2.11-ref] 0x500591b0
int GRANNY_CALL GrannyInitializeFileReader(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4);  // [DLL] 0x5005a9d0
int GRANNY_CALL GrannyInitializeFileWriter(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4, granny_int32 a5, granny_int32 a6, granny_int32 a7);  // [DLL] 0x5005aa60
int GRANNY_CALL GrannyInitializeFixedAllocator(granny_int32 a0, granny_int32 a1);  // [DLL] 0x5005ab80
granny_model_instance* GRANNY_CALL GrannyInstantiateModel(granny_model const* Model);  // [2.11-ref] 0x50057eb0
void GRANNY_CALL GrannyInvertTrackMask(granny_track_mask* Mask);  // [2.11-ref] 0x5005c920
void GRANNY_CALL GrannyInvertTriTopologyWinding(granny_tri_topology* Topology);  // [2.11-ref] 0x5005ca40
bool GRANNY_CALL GrannyIsAnimationUsed(granny_animation const* Animation);  // [2.11-ref] 0x50058800
int GRANNY_CALL GrannyIsBlendDagLeafType(granny_int32 a0);  // [DLL] 0x50059af0
int GRANNY_CALL GrannyIsBlendDagNodeValid(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x5005a0b0
int GRANNY_CALL GrannyIsBlendDagTreeValid(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x5005a0d0
bool GRANNY_CALL GrannyIsGrannyFile(granny_grn_file_magic_value const* MagicValue, granny_uint32x* TotalHeaderSize, bool* IsByteReversed, bool* IsPointerSizeDifferent);  // [2.11-ref] 0x5005a8e0
bool GRANNY_CALL GrannyIsMixedMarshalling(granny_uint32x Marshalling);  // [2.11-ref] 0x50057cc0
bool GRANNY_CALL GrannyIsSpatialVertexMember(char const* Name);  // [2.11-ref] 0x5005cd70
int GRANNY_CALL GrannyKnotsAreReducible(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4, granny_int32 a5, granny_int32 a6, granny_int32 a7, granny_int32 a8, granny_int32 a9);  // [DLL] 0x5005c470
void GRANNY_CALL GrannyLinearBlendTransform(granny_transform* Result, granny_transform const* A, granny_real32 t, granny_transform const* B);  // [2.11-ref] 0x50057b60
void GRANNY_CALL GrannyLocalPoseFromWorldPose(granny_skeleton const* Skeleton, granny_local_pose* Result, granny_world_pose const* WorldPose, granny_real32 const* Offset4x4, granny_int32x FirstBone, granny_int32x BoneCount);  // [2.11-ref] 0x5005af80
void GRANNY_CALL GrannyLocalPoseFromWorldPoseNoScale(granny_skeleton const* Skeleton, granny_local_pose* Result, granny_world_pose const* WorldPose, granny_real32 const* Offset4x4, granny_int32x FirstBone, granny_int32x BoneCount);  // [2.11-ref] 0x5005afb0
int GRANNY_CALL GrannyLogging();  // [DLL] 0x5005b110
void GRANNY_CALL GrannyMakeDefaultAnimationBindingID(granny_animation_binding_identifier* ID, granny_animation const* Animation, granny_int32x TrackGroupIndex);  // [2.11-ref] 0x50058710
granny_uintaddrx GRANNY_CALL GrannyMakeEmptyDataTypeMember(granny_data_type_definition const* MemberType, void* Member);  // [2.11-ref] 0x50057cd0
granny_uintaddrx GRANNY_CALL GrannyMakeEmptyDataTypeObject(granny_data_type_definition const* TypeDefinition, void* Object);  // [2.11-ref] 0x50057cf0
void GRANNY_CALL GrannyMakeIdentity(granny_transform* Result);  // [2.11-ref] 0x50057a30
char const* GRANNY_CALL GrannyMapString(granny_string_table* Table, char const* String);  // [2.11-ref] 0x5005bfb0
granny_file_fixup* GRANNY_CALL GrannyMarkFileFixup(granny_file_builder* Builder, granny_file_location const* From, granny_int32x FromOffset, granny_file_location const* To);  // [2.11-ref] 0x5005a6f0
void GRANNY_CALL GrannyMarkFileRootObject(granny_file_builder* Builder, granny_file_location const* TypeLocation, granny_file_location const* ObjectLocation);  // [2.11-ref] 0x5005a750
void GRANNY_CALL GrannyMarkMarshallingFixup(granny_file_builder* Builder, granny_file_location const* Type, granny_file_location const* Object, granny_int32x ArrayCount);  // [2.11-ref] 0x5005a730
void GRANNY_CALL GrannyMatrixEqualsQuaternion3x3(granny_real32* Dest, granny_real32 const* Quaternion);  // [2.11-ref] 0x5005b200
bool GRANNY_CALL GrannyMemberHasPointers(granny_data_type_definition const* MemberType);  // [2.11-ref] 0x50057c80
void* GRANNY_CALL GrannyMemoryArenaPush(granny_memory_arena* Arena, granny_uintaddrx Size);  // [2.11-ref] 0x5005b400
int GRANNY_CALL GrannyMergeSingleObject(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x5005a140
bool GRANNY_CALL GrannyMeshBindingIsTransferred(granny_mesh_binding const* Binding);  // [2.11-ref] 0x5005b6a0
bool GRANNY_CALL GrannyMeshIsRigid(granny_mesh const* Mesh);  // [2.11-ref] 0x5005b5a0
granny_model_control_binding* GRANNY_CALL GrannyModelControlsBegin(granny_model_instance* Model);  // [2.11-ref] 0x50057e50
granny_model_control_binding* GRANNY_CALL GrannyModelControlsEnd(granny_model_instance* Model);  // [2.11-ref] 0x50057e70
granny_model_control_binding* GRANNY_CALL GrannyModelControlsNext(granny_model_control_binding* Binding);  // [2.11-ref] 0x50057e60
void GRANNY_CALL GrannyModulationCompositeLocalPose(granny_local_pose* BasePose, granny_real32 WeightNone, granny_real32 WeightAll, granny_track_mask* Mask, granny_local_pose const* CompositePose);  // [2.11-ref] 0x5005afe0
void GRANNY_CALL GrannyModulationCompositeLocalPoseSparse(granny_local_pose* BasePose, granny_real32 WeightNone, granny_real32 WeightAll, granny_track_mask* Mask, granny_local_pose const* CompositePose, granny_int32x const* SparseBoneArray);  // [2.11-ref] 0x5005af50
void GRANNY_CALL GrannyMoveCameraRelative(granny_camera* Camera, granny_real32 X, granny_real32 Y, granny_real32 Z);  // [2.11-ref] 0x500591f0
void GRANNY_CALL GrannyMultiply(granny_transform* Result, granny_transform const* A, granny_transform const* B);  // [2.11-ref] 0x50057b40
granny_local_pose* GRANNY_CALL GrannyNewLocalPose(granny_int32x BoneCount);  // [2.11-ref] 0x5005ada0
granny_local_pose* GRANNY_CALL GrannyNewLocalPoseInPlace(granny_int32x BoneCount, void* Memory);  // [2.11-ref] 0x5005add0
int GRANNY_CALL GrannyNewMemoryArena();  // [DLL] 0x5005b3d0
granny_mesh_binding* GRANNY_CALL GrannyNewMeshBinding(granny_mesh const* Mesh, granny_skeleton const* FromSkeleton, granny_skeleton const* ToSkeleton);  // [2.11-ref] 0x5005b630
granny_mesh_binding* GRANNY_CALL GrannyNewMeshBindingInPlace(granny_mesh const* Mesh, granny_skeleton const* FromSkeleton, granny_skeleton const* ToSkeleton, void* Memory);  // [2.11-ref] 0x5005b680
granny_mesh_deformer* GRANNY_CALL GrannyNewMeshDeformer(granny_data_type_definition const* InputVertexLayout, granny_data_type_definition const* OutputVertexLayout, granny_deformation_type DeformationType, granny_deformer_tail_flags TailFlag);  // [2.11-ref] 0x5005ba70
void* GRANNY_CALL GrannyNewStackUnit(granny_stack_allocator* Allocator, granny_int32x* ResultIndex);  // [2.11-ref] 0x5005be40
int GRANNY_CALL GrannyNewStringTable();  // [DLL] 0x5005bf90
granny_track_mask* GRANNY_CALL GrannyNewTrackMask(granny_real32 DefaultWeight, granny_int32x BoneCount);  // [2.11-ref] 0x5005c870
granny_world_pose* GRANNY_CALL GrannyNewWorldPose(granny_int32x BoneCount);  // [2.11-ref] 0x5005ce90
int GRANNY_CALL GrannyNewWorldPoseInPlace(granny_int32 a0, granny_int32 a1);  // [DLL] 0x5005ced0
granny_allocation_header* GRANNY_CALL GrannyNextAllocation(granny_allocation_header* Current);  // [2.11-ref] 0x5005b300
void GRANNY_CALL GrannyNormalizeVertices(granny_int32x VertexCount, granny_data_type_definition const* LayoutType, void* Vertices);  // [2.11-ref] 0x5005ccf0
void GRANNY_CALL GrannyOffsetFileLocation(granny_file_builder* Builder, granny_file_location const* Location, granny_uint32 AdditionalOffset, granny_file_location* Result);  // [2.11-ref] 0x5005a6d0
void GRANNY_CALL GrannyOneNormalizeWeights(granny_int32x VertexCount, granny_data_type_definition const* Layout, void* Vertices);  // [2.11-ref] 0x5005cca0
granny_oodle1_state* GRANNY_CALL GrannyOodle1BeginSimple(granny_uint32x ExpandedDataSize, granny_int32x BufferCount);  // [2.11-ref] 0x5005bad0
void GRANNY_CALL GrannyOodle1Compress(granny_oodle1_state* Oodle1State, granny_int32x BufferSize, void const* Buffer);  // [2.11-ref] 0x5005bb00
bool GRANNY_CALL GrannyOodle1Decompress(bool FileIsByteReversed, granny_int32x CompressedBytesSize, void const* CompressedBytes, granny_int32x DecompressedSize, void* DecompressedBytes);  // [2.11-ref] 0x5005bb60
int GRANNY_CALL GrannyOodle1End(granny_int32 a0, granny_int32 a1);  // [DLL] 0x5005bb20
void GRANNY_CALL GrannyOodle1FreeSimple(granny_oodle1_state* Oodle1State);  // [2.11-ref] 0x5005bb40
bool GRANNY_CALL GrannyPixelLayoutHasAlpha(granny_pixel_layout const* Layout);  // [2.11-ref] 0x500585b0
bool GRANNY_CALL GrannyPixelLayoutsAreEqual(granny_pixel_layout const* Operand0, granny_pixel_layout const* Operand1);  // [2.11-ref] 0x50058590
int GRANNY_CALL GrannyPlatformConvertReaderToWriter(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x5005a570
granny_control* GRANNY_CALL GrannyPlayControlledAnimation(granny_real32 StartTime, granny_animation const* Animation, granny_model_instance* Model);  // [2.11-ref] 0x500598b0
granny_control* GRANNY_CALL GrannyPlayControlledAnimationBinding(granny_real32 StartTime, granny_animation const* Animation, granny_animation_binding* Binding, granny_model_instance* Model);  // [2.11-ref] 0x500598d0
granny_control* GRANNY_CALL GrannyPlayControlledPose(granny_real32 StartTime, granny_real32 Duration, granny_local_pose const* Pose, granny_model_instance* Model, granny_track_mask* ModelMask);  // [2.11-ref] 0x50059a70
bool GRANNY_CALL GrannyPolarDecompose(granny_real32 const* Source3x3, granny_real32 Tolerance, granny_real32* Q3x3, granny_real32* S3x3);  // [2.11-ref] 0x5005b1a0
void GRANNY_CALL GrannyPopStackUnits(granny_stack_allocator* Allocator, granny_int32x UnitCount);  // [2.11-ref] 0x5005be80
void GRANNY_CALL GrannyPostMultiplyBy(granny_transform* Transform, granny_transform const* PostMult);  // [2.11-ref] 0x50057b20
void GRANNY_CALL GrannyPreMultiplyBy(granny_transform* Transform, granny_transform const* PreMult);  // [2.11-ref] 0x50057b00
int GRANNY_CALL GrannyPredictWriterAlignment(granny_int32 a0);  // [DLL] 0x5005aa50
int GRANNY_CALL GrannyPrimeBlendDagLocalPoseCache(granny_int32 a0, granny_int32 a1);  // [DLL] 0x50059e90
void GRANNY_CALL GrannyPushCurveControlArray(granny_curve_builder* Builder, granny_real32 const* ControlArray);  // [2.11-ref] 0x50058310
void GRANNY_CALL GrannyPushCurveKnotArray(granny_curve_builder* Builder, granny_real32 const* KnotArray);  // [2.11-ref] 0x500582f0
void GRANNY_CALL GrannyPushCurveSampleArrays(granny_curve_builder* Builder, granny_int32x SampleCount, granny_int32x Dimension, granny_real32 const* TransformedSamples, granny_real32 const* OriginalSamples);  // [2.11-ref] 0x50058330
int GRANNY_CALL GrannyPushSampledFrame(granny_int32 a0);  // [DLL] 0x5005c860
void GRANNY_CALL GrannyPushTriangle(granny_mesh_builder* Builder);  // [2.11-ref] 0x5005ba40
int GRANNY_CALL GrannyPushVectorTrackCurve(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x5005c640
void GRANNY_CALL GrannyPushVertex(granny_mesh_builder* Builder);  // [2.11-ref] 0x5005b8f0
void GRANNY_CALL GrannyQuaternionEqualsMatrix3x3(granny_real32* Quaternion, granny_real32 const* Matrix);  // [2.11-ref] 0x5005b220
granny_int32x GRANNY_CALL GrannyRayIntersectsBox(granny_real32 const* Transform4x4, granny_real32 const* Min3, granny_real32 const* Max3, granny_real32 const* RayOrigin, granny_real32 const* RayNormal);  // [2.11-ref] 0x5005ad10
granny_int32x GRANNY_CALL GrannyRayIntersectsBoxAt(granny_real32 const* Transform4x4, granny_real32 const* Min3, granny_real32 const* Max3, granny_real32 const* RayOrigin, granny_real32 const* RayNormal, granny_box_intersection* Intersection);  // [2.11-ref] 0x5005ad40
granny_int32x GRANNY_CALL GrannyRayIntersectsPlaneAt(granny_real32 const* PlaneNormal, granny_real32 PlaneD, granny_real32 const* RayOrigin, granny_real32 const* RayNormal, granny_real32* T);  // [2.11-ref] 0x5005ac90
bool GRANNY_CALL GrannyRayIntersectsSphere(granny_real32 const* Center, granny_real32 Radius, granny_real32 const* RayOrigin, granny_real32 const* RayNormal);  // [2.11-ref] 0x5005acc0
granny_int32x GRANNY_CALL GrannyRayIntersectsSphereAt(granny_real32 const* Center, granny_real32 Radius, granny_real32 const* RayOrigin, granny_real32 const* RayNormal, granny_real32* InT, granny_real32* OutT);  // [2.11-ref] 0x5005ace0
granny_int32x GRANNY_CALL GrannyRayIntersectsTriangleAt(granny_real32 const* P0, granny_real32 const* P1, granny_real32 const* P2, granny_real32 const* RayOrigin, granny_real32 const* RayNormal, granny_triangle_intersection* Intersection);  // [2.11-ref] 0x5005ad70
granny_file* GRANNY_CALL GrannyReadEntireFile(char const* FileName);  // [2.11-ref] 0x5005a3a0
granny_file* GRANNY_CALL GrannyReadEntireFileFromMemory(granny_int32x MemorySize, void const* Memory);  // [2.11-ref] 0x5005a3b0
granny_file* GRANNY_CALL GrannyReadEntireFileFromReader(granny_file_reader* Reader);  // [2.11-ref] 0x5005a3d0
bool GRANNY_CALL GrannyReadFileSection(granny_file_reader* Reader, granny_file* File, granny_int32x SectionIndex);  // [2.11-ref] 0x5005a430
bool GRANNY_CALL GrannyReadFileSectionInPlace(granny_file_reader* Reader, granny_file* File, granny_int32x SectionIndex, void* Memory);  // [2.11-ref] 0x5005a450
int GRANNY_CALL GrannyReadPartialFileFromReader(granny_int32 a0, granny_int32 a1);  // [DLL] 0x5005a3e0
bool GRANNY_CALL GrannyRebasePointers(granny_data_type_definition const* Type, void* Data, granny_intaddrx Offset, bool RebaseStrings);  // [2.11-ref] 0x5005a1c0
bool GRANNY_CALL GrannyRebasePointersStringCallback(granny_data_type_definition const* Type, void* Data, granny_intaddrx Offset, granny_rebase_pointers_string_callback* Callback, void* CallbackData);  // [2.11-ref] 0x5005a1e0
void GRANNY_CALL GrannyRecenterAllControlClocks(granny_real32 dCurrentClock);  // [2.11-ref] 0x50059830
void GRANNY_CALL GrannyRecenterAllModelInstanceControlClocks(granny_model_instance* ModelInstance, granny_real32 dCurrentClock);  // [2.11-ref] 0x50059840
void GRANNY_CALL GrannyRecenterControlClocks(granny_control* Control, granny_real32 dCurrentClock);  // [2.11-ref] 0x50059810
bool GRANNY_CALL GrannyRecompressFile(char const* SourceFile, char const* DestFile, granny_int32x CompressorMappingCount, granny_int32x const* CompressorMapping);  // [2.11-ref] 0x5005a510
void GRANNY_CALL GrannyReleaseAnimationBinding(granny_animation_binding* Binding);  // [2.11-ref] 0x50058750
int GRANNY_CALL GrannyReleaseMemorySpinlock();  // [DLL] 0x5005b3c0
void GRANNY_CALL GrannyRemapAllAnimationBindingPointers(granny_animation const* OldAnimationPointer, granny_animation const* NewAnimationPointer);  // [2.11-ref] 0x50058830
void GRANNY_CALL GrannyRemapAnimationBindingPointers(granny_animation_binding* Binding, granny_animation const* NewAnimationPointer);  // [2.11-ref] 0x50058810
void GRANNY_CALL GrannyRemapTopologyMaterials(granny_tri_topology* Topology, granny_int32x RemapCount, granny_int32x* RemapTable);  // [2.11-ref] 0x5005ca50
int GRANNY_CALL GrannyRemoveBlendDagNodeChild(granny_int32 a0, granny_int32 a1);  // [DLL] 0x50059dd0
void GRANNY_CALL GrannyRemoveTrackInitialTransform(granny_transform_track* Track);  // [2.11-ref] 0x5005c310
int GRANNY_CALL GrannyResetCounterPeaks();  // [DLL] 0x5005bef0
int GRANNY_CALL GrannyResetCounters();  // [DLL] 0x5005bee0
void GRANNY_CALL GrannyResetLODErrorSpace(granny_track_group* Group);  // [2.11-ref] 0x5005c790
int GRANNY_CALL GrannyResetLODErrorValues(granny_int32 a0);  // [DLL] 0x50058980
void GRANNY_CALL GrannyResortAllAnimationTrackGroups(granny_animation* Animation);  // [2.11-ref] 0x50058b20
void GRANNY_CALL GrannyResortAllFileTrackGroups(granny_file_info* FileInfo);  // [2.11-ref] 0x50058b30
void GRANNY_CALL GrannyResortTrackGroup(granny_track_group* Group);  // [2.11-ref] 0x5005c740
void GRANNY_CALL GrannyReverseSection(granny_int32x First16Bit, granny_int32x First8Bit, granny_int32x End, void* BufferInit);  // [2.11-ref] 0x5005a910
void GRANNY_CALL GrannyReverseTypeArray(granny_data_type_definition const* Type, granny_int32x Count, void* TypeArray);  // [2.11-ref] 0x50057db0
int GRANNY_CALL GrannySampleBSpline0x1(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058be0
int GRANNY_CALL GrannySampleBSpline0x2(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058c00
int GRANNY_CALL GrannySampleBSpline0x3(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058c20
int GRANNY_CALL GrannySampleBSpline0x4(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058c40
int GRANNY_CALL GrannySampleBSpline0x9(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058c60
int GRANNY_CALL GrannySampleBSpline1x1(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058c80
int GRANNY_CALL GrannySampleBSpline1x2(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058ca0
int GRANNY_CALL GrannySampleBSpline1x3(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058cc0
int GRANNY_CALL GrannySampleBSpline1x3n(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058ce0
int GRANNY_CALL GrannySampleBSpline1x4(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058d00
int GRANNY_CALL GrannySampleBSpline1x4n(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058d20
int GRANNY_CALL GrannySampleBSpline1x9(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058d40
int GRANNY_CALL GrannySampleBSpline2x1(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058d60
int GRANNY_CALL GrannySampleBSpline2x2(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058d80
int GRANNY_CALL GrannySampleBSpline2x3(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058da0
int GRANNY_CALL GrannySampleBSpline2x3n(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058dc0
int GRANNY_CALL GrannySampleBSpline2x4(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058de0
int GRANNY_CALL GrannySampleBSpline2x4n(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058e00
int GRANNY_CALL GrannySampleBSpline2x9(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058e20
int GRANNY_CALL GrannySampleBSpline3x1(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058e40
int GRANNY_CALL GrannySampleBSpline3x2(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058e60
int GRANNY_CALL GrannySampleBSpline3x3(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058e80
int GRANNY_CALL GrannySampleBSpline3x3n(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058ea0
int GRANNY_CALL GrannySampleBSpline3x4(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058ec0
int GRANNY_CALL GrannySampleBSpline3x4n(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058ee0
int GRANNY_CALL GrannySampleBSpline3x9(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50058f00
void GRANNY_CALL GrannySampleBSpline(granny_int32x Degree, granny_int32x Dimension, bool Normalize, granny_real32 const* ti, granny_real32 const* pi, granny_real32 t, granny_real32* Result);  // [2.11-ref] 0x50058f20
int GRANNY_CALL GrannySampleBlendDagTree(granny_int32 a0, granny_int32 a1);  // [DLL] 0x50059f50
int GRANNY_CALL GrannySampleBlendDagTreeLOD(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x50059f70
int GRANNY_CALL GrannySampleBlendDagTreeLODReentrant(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50059fc0
int GRANNY_CALL GrannySampleBlendDagTreeLODSparse(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50059f20
int GRANNY_CALL GrannySampleBlendDagTreeLODSparseReentrant(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4);  // [DLL] 0x50059ef0
int GRANNY_CALL GrannySampleBlendDagTreeReentrant(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x50059fa0
void GRANNY_CALL GrannySampleModelAnimations(granny_model_instance const* ModelInstance, granny_int32x FirstBone, granny_int32x BoneCount, granny_local_pose* Result);  // [2.11-ref] 0x50058000
void GRANNY_CALL GrannySampleModelAnimationsAccelerated(granny_model_instance const* ModelInstance, granny_int32x BoneCount, granny_real32 const* Offset4x4, granny_local_pose* Scratch, granny_world_pose* Result);  // [2.11-ref] 0x50058060
void GRANNY_CALL GrannySampleModelAnimationsAcceleratedLOD(granny_model_instance const* ModelInstance, granny_int32x BoneCount, granny_real32 const* Offset4x4, granny_local_pose* Scratch, granny_world_pose* Result, granny_real32 AllowedError);  // [2.11-ref] 0x50057fa0
void GRANNY_CALL GrannySampleModelAnimationsLOD(granny_model_instance const* ModelInstance, granny_int32x FirstBone, granny_int32x BoneCount, granny_local_pose* Result, granny_real32 AllowedError);  // [2.11-ref] 0x500580c0
void GRANNY_CALL GrannySampleModelAnimationsLODSparse(granny_model_instance const* ModelInstance, granny_int32x FirstBone, granny_int32x BoneCount, granny_local_pose* Result, granny_real32 AllowedError, granny_int32x const* SparseBoneArray);  // [2.11-ref] 0x50057f40
bool GRANNY_CALL GrannySampleSingleModelAnimation(granny_model_instance const* ModelInstance, granny_control const* Control, granny_int32x FirstBone, granny_int32x BoneCount, granny_local_pose* Result);  // [2.11-ref] 0x50058030
bool GRANNY_CALL GrannySampleSingleModelAnimationLOD(granny_model_instance const* ModelInstance, granny_control const* Control, granny_int32x FirstBone, granny_int32x BoneCount, granny_local_pose* Result, granny_real32 AllowedError);  // [2.11-ref] 0x500580f0
bool GRANNY_CALL GrannySampleSingleModelAnimationLODSparse(granny_model_instance const* ModelInstance, granny_control const* Control, granny_int32x FirstBone, granny_int32x BoneCount, granny_local_pose* Result, granny_real32 AllowedError, granny_int32x const* SparseBoneArray);  // [2.11-ref] 0x50057f70
void GRANNY_CALL GrannySampleTrackPOLocal(granny_sample_context const* Context, granny_transform_track const* SourceTrack, granny_bound_transform_track* Track, granny_real32* ResultPosition, granny_real32* ResultOrientation);  // [2.11-ref] 0x5005c9c0
void GRANNY_CALL GrannySampleTrackUUULocal(granny_sample_context const* Context, granny_transform_track const* SourceTrack, granny_bound_transform_track* Track, granny_transform* Result);  // [2.11-ref] 0x5005c9a0
void GRANNY_CALL GrannyScaleImage(granny_pixel_filter_type FilterType, granny_int32x SourceWidth, granny_int32x SourceHeight, granny_int32x SourceStride, granny_uint8 const* SourcePixels, granny_int32x DestWidth, granny_int32x DestHeight, granny_int32x DestStride, granny_uint8* DestPixels);  // [2.11-ref] 0x5005ac50
int GRANNY_CALL GrannySeekWriterFromCurrentPositionStub(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x5005ab20
int GRANNY_CALL GrannySeekWriterFromEndStub(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x5005ab00
int GRANNY_CALL GrannySeekWriterFromStartStub(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x5005aae0
void GRANNY_CALL GrannySerializeStack(granny_stack_allocator const* Allocator, void* Dest);  // [2.11-ref] 0x5005bea0
void GRANNY_CALL GrannySetAllLODErrorSpace(granny_track_group* Group, granny_real32 Value);  // [2.11-ref] 0x5005c770
int GRANNY_CALL GrannySetAllLODErrorValues(granny_int32 a0, granny_int32 a1);  // [DLL] 0x50058960
void GRANNY_CALL GrannySetAllocator(granny_allocate_callback* AllocateCallback, granny_deallocate_callback* DeallocateCallback);  // [2.11-ref] 0x5005b390
void GRANNY_CALL GrannySetAllowGlobalStateChanges(bool Allowed);  // [2.11-ref] 0x5005c230
void GRANNY_CALL GrannySetBinormal(granny_mesh_builder* Builder, granny_int32x Edge, granny_real32 Bx, granny_real32 By, granny_real32 Bz);  // [2.11-ref] 0x5005b980
void GRANNY_CALL GrannySetBinormalTolerance(granny_mesh_builder* Builder, granny_real32 Tolerance);  // [2.11-ref] 0x5005aed0
int GRANNY_CALL GrannySetBlendDagNodeAnimationBlend(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50059bc0
int GRANNY_CALL GrannySetBlendDagNodeCallbacks(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4);  // [DLL] 0x50059c00
int GRANNY_CALL GrannySetBlendDagNodeChild(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x50059d70
int GRANNY_CALL GrannySetBlendDagNodeChildren(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x50059d50
int GRANNY_CALL GrannySetBlendDagNodeCrossfade(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4);  // [DLL] 0x50059c30
int GRANNY_CALL GrannySetBlendDagNodeCrossfadeWeights(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x50059c60
int GRANNY_CALL GrannySetBlendDagNodeLocalPose(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x50059be0
int GRANNY_CALL GrannySetBlendDagNodeResultTrackMask(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x50059df0
int GRANNY_CALL GrannySetBlendDagNodeResultWeight(granny_int32 a0, granny_int32 a1);  // [DLL] 0x5005b830
int GRANNY_CALL GrannySetBlendDagNodeWeightedBlend(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x50059c80
int GRANNY_CALL GrannySetBlendDagTreeClock(granny_int32 a0, granny_int32 a1);  // [DLL] 0x50059ff0
void GRANNY_CALL GrannySetBoneLODError(granny_skeleton_builder* Builder, granny_int32x BoneIndex, granny_real32 LODError);  // [2.11-ref] 0x5005bdf0
void GRANNY_CALL GrannySetBoneParent(granny_skeleton_builder* Builder, granny_int32x BoneIndex, granny_int32x ParentIndex);  // [2.11-ref] 0x5005bdd0
void GRANNY_CALL GrannySetCameraAspectRatios(granny_camera* Camera, granny_real32 PhysicalAspectRatio, granny_real32 ScreenWidth, granny_real32 ScreenHeight, granny_real32 WindowWidth, granny_real32 WindowHeight);  // [2.11-ref] 0x500591c0
int GRANNY_CALL GrannySetChannel(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x5005ba00
void GRANNY_CALL GrannySetChannelTolerance(granny_mesh_builder* Builder, granny_int32x Channel, granny_real32 Tolerance);  // [2.11-ref] 0x5005b870
void GRANNY_CALL GrannySetControlActive(granny_control* Control, bool Active);  // [2.11-ref] 0x50059660
void GRANNY_CALL GrannySetControlClock(granny_control* Control, granny_real32 NewSeconds);  // [2.11-ref] 0x500594f0
void GRANNY_CALL GrannySetControlClockOnly(granny_control* Control, granny_real32 NewSeconds);  // [2.11-ref] 0x50059510
void GRANNY_CALL GrannySetControlCompletionCheckFlag(granny_control* Control, bool CheckComplete);  // [2.11-ref] 0x500594c0
void GRANNY_CALL GrannySetControlEaseIn(granny_control* Control, bool EaseIn);  // [2.11-ref] 0x500596c0
void GRANNY_CALL GrannySetControlEaseInCurve(granny_control* Control, granny_real32 StartSeconds, granny_real32 EndSeconds, granny_real32 StartValue, granny_real32 StartTangent, granny_real32 EndTangent, granny_real32 EndValue);  // [2.11-ref] 0x500596e0
void GRANNY_CALL GrannySetControlEaseOut(granny_control* Control, bool EaseOut);  // [2.11-ref] 0x50059710
void GRANNY_CALL GrannySetControlEaseOutCurve(granny_control* Control, granny_real32 StartSeconds, granny_real32 EndSeconds, granny_real32 StartValue, granny_real32 StartTangent, granny_real32 EndTangent, granny_real32 EndValue);  // [2.11-ref] 0x50059730
void GRANNY_CALL GrannySetControlForceClampedLooping(granny_control* Control, bool Clamp);  // [2.11-ref] 0x50059860
void GRANNY_CALL GrannySetControlLoopCount(granny_control* Control, granny_int32x LoopCount);  // [2.11-ref] 0x50059590
void GRANNY_CALL GrannySetControlLoopIndex(granny_control* Control, granny_int32x LoopIndex);  // [2.11-ref] 0x500595e0
void GRANNY_CALL GrannySetControlRawLocalClock(granny_control* Control, granny_real32 LocalClock);  // [2.11-ref] 0x50059770
void GRANNY_CALL GrannySetControlSpeed(granny_control* Control, granny_real32 Speed);  // [2.11-ref] 0x50059610
void GRANNY_CALL GrannySetControlTargetState(granny_control* Control, granny_real32 CurrentGlobalTime, granny_real32 TargetGlobalTime, granny_real32 LocalTime, granny_int32x LoopIndex);  // [2.11-ref] 0x50059880
void GRANNY_CALL GrannySetControlWeight(granny_control* Control, granny_real32 Weight);  // [2.11-ref] 0x50059560
void GRANNY_CALL GrannySetDefaultFileReaderOpenCallback(granny_open_file_reader_callback* OpenFileReaderCallback);  // [2.11-ref] 0x5005aa30
void GRANNY_CALL GrannySetDefaultFileWriterOpenCallback(granny_open_file_writer_callback* OpenFileWriterCallback);  // [2.11-ref] 0x5005aad0
void GRANNY_CALL GrannySetFileDataTreeFlags(granny_file_data_tree_writer* Writer, granny_uint32x Flags);  // [2.11-ref] 0x5005a240
void GRANNY_CALL GrannySetFileExtraTag(granny_file_builder* Builder, granny_int32x Index, granny_uint32 Value);  // [2.11-ref] 0x5005a770
void GRANNY_CALL GrannySetFileSectionForObject(granny_file_data_tree_writer* Writer, void const* Object, granny_int32x SectionIndex);  // [2.11-ref] 0x5005a280
void GRANNY_CALL GrannySetFileSectionForObjectsOfType(granny_file_data_tree_writer* Writer, granny_data_type_definition const* Type, granny_int32x SectionIndex);  // [2.11-ref] 0x5005a260
void GRANNY_CALL GrannySetFileSectionFormat(granny_file_builder* Builder, granny_int32x SectionIndex, granny_compression_type Compression, granny_int32x Alignment);  // [2.11-ref] 0x5005a680
void GRANNY_CALL GrannySetFileWriterStringCallback(granny_file_data_tree_writer* Writer, granny_file_writer_string_callback* Callback, void* Data);  // [2.11-ref] 0x5005a2f0
void GRANNY_CALL GrannySetGlobalLODFadingFactor(granny_real32 NewValue);  // [2.11-ref] 0x50059a60
void GRANNY_CALL GrannySetImageScalingFilter(granny_texture_builder* Builder, granny_pixel_filter_type UpsamplingFilter, granny_pixel_filter_type DownsamplingFilter);  // [2.11-ref] 0x5005c1e0
int GRANNY_CALL GrannySetLODErrorValue(granny_int32 a0, granny_int32 a1, granny_int32 a2);  // [DLL] 0x500588c0
void GRANNY_CALL GrannySetLocalPoseFillThreshold(granny_local_pose* LocalPose, granny_real32 FillThreshold);  // [2.11-ref] 0x5005aed0
void GRANNY_CALL GrannySetLogCallback(granny_log_callback const* LogCallback);  // [2.11-ref] 0x5005b100
bool GRANNY_CALL GrannySetLogFileName(char const* FileName, bool Clear);  // [2.11-ref] 0x5005b0d0
void GRANNY_CALL GrannySetMaterial(granny_mesh_builder* Builder, granny_int32x MaterialIndex);  // [2.11-ref] 0x5005ba20
void GRANNY_CALL GrannySetMaximumAnimationBindingCount(granny_int32x BindingCountMax);  // [2.11-ref] 0x50058770
void GRANNY_CALL GrannySetModelClock(granny_model_instance const* ModelInstance, granny_real32 NewClock);  // [2.11-ref] 0x50057ee0
void GRANNY_CALL GrannySetNormal(granny_mesh_builder* Builder, granny_int32x Edge, granny_real32 Nx, granny_real32 Ny, granny_real32 Nz);  // [2.11-ref] 0x5005b920
void GRANNY_CALL GrannySetNormalTolerance(granny_mesh_builder* Builder, granny_real32 Tolerance);  // [2.11-ref] 0x5005b7f0
void GRANNY_CALL GrannySetPosition(granny_mesh_builder* Builder, granny_real32 Px, granny_real32 Py, granny_real32 Pz);  // [2.11-ref] 0x5005b8b0
void GRANNY_CALL GrannySetSkeletonTrackMaskChainDownwards(granny_track_mask* Mask, granny_skeleton const* Skeleton, granny_int32x ChainRootBoneIndex, granny_real32 Weight);  // [2.11-ref] 0x5005c980
void GRANNY_CALL GrannySetSkeletonTrackMaskChainUpwards(granny_track_mask* Mask, granny_skeleton const* Skeleton, granny_int32x ChainLeafBoneIndex, granny_real32 Weight);  // [2.11-ref] 0x5005c960
void GRANNY_CALL GrannySetSkeletonTrackMaskFromTrackGroup(granny_track_mask* Mask, granny_skeleton const* Skeleton, granny_track_group const* TrackGroup, granny_real32 IdentityValue, granny_real32 ConstantValue, granny_real32 AnimatedValue);  // [2.11-ref] 0x5005c930
void GRANNY_CALL GrannySetStockBGRASpecification(granny_pixel_layout* Layout, granny_int32x RedBits, granny_int32x GreenBits, granny_int32x BlueBits, granny_int32x AlphaBits);  // [2.11-ref] 0x50058610
void GRANNY_CALL GrannySetStockRGBASpecification(granny_pixel_layout* Layout, granny_int32x RedBits, granny_int32x GreenBits, granny_int32x BlueBits, granny_int32x AlphaBits);  // [2.11-ref] 0x500585e0
void GRANNY_CALL GrannySetStockSpecification(granny_pixel_layout* Layout, granny_int32 const* BitsForComponent, granny_int32 const* ComponentPlacement);  // [2.11-ref] 0x500585c0
void GRANNY_CALL GrannySetStringComparisonCallback(granny_string_comparison_callback* Callback);  // [2.11-ref] 0x5005bf80
void GRANNY_CALL GrannySetTangent(granny_mesh_builder* Builder, granny_int32x Edge, granny_real32 Tx, granny_real32 Ty, granny_real32 Tz);  // [2.11-ref] 0x5005b950
void GRANNY_CALL GrannySetTangentBinormalCross(granny_mesh_builder* Builder, granny_int32x Edge, granny_real32 TBCx, granny_real32 TBCy, granny_real32 TBCz);  // [2.11-ref] 0x5005b9b0
void GRANNY_CALL GrannySetTangentBinormalCrossTolerance(granny_mesh_builder* Builder, granny_real32 Tolerance);  // [2.11-ref] 0x5005b830
void GRANNY_CALL GrannySetTangentMergingTolerance(granny_mesh_builder* Builder, granny_real32 MinCosine);  // [2.11-ref] 0x5005b850
void GRANNY_CALL GrannySetTangentTolerance(granny_mesh_builder* Builder, granny_real32 Tolerance);  // [2.11-ref] 0x5005b810
granny_thread_id_callback* GRANNY_CALL GrannySetThreadIDCallback(granny_thread_id_callback* Callback);  // [2.11-ref] 0x5005c250
void GRANNY_CALL GrannySetTrackGroupAccumulation(granny_controlled_animation_builder* Builder, granny_int32x TrackGroupIndex, granny_accumulation_mode Mode);  // [2.11-ref] 0x50059a00
void GRANNY_CALL GrannySetTrackGroupBasisTransform(granny_controlled_animation_builder* Builder, granny_int32x TrackGroupIndex, granny_model* FromModel, granny_model* ToModel);  // [2.11-ref] 0x500599a0
void GRANNY_CALL GrannySetTrackGroupBinding(granny_controlled_animation_builder* Builder, granny_int32x TrackGroupIndex, granny_animation_binding* Binding);  // [2.11-ref] 0x50059980
void GRANNY_CALL GrannySetTrackGroupFlags(granny_track_group* TrackGroup, granny_uint32 Flags, granny_uint32 VDADOFs);  // [2.11-ref] 0x5005c5b0
void GRANNY_CALL GrannySetTrackGroupLOD(granny_controlled_animation_builder* Builder, granny_int32x TrackGroupIndex, bool CopyValuesFromAnimation, granny_real32 ManualScaler);  // [2.11-ref] 0x50059a20
void GRANNY_CALL GrannySetTrackGroupModelMask(granny_controlled_animation_builder* Builder, granny_int32x TrackGroupIndex, granny_track_mask* ModelMask);  // [2.11-ref] 0x500599e0
void GRANNY_CALL GrannySetTrackGroupTarget(granny_controlled_animation_builder* Builder, granny_int32x TrackGroupIndex, granny_model_instance* Model);  // [2.11-ref] 0x50059960
void GRANNY_CALL GrannySetTrackGroupTrackMask(granny_controlled_animation_builder* Builder, granny_int32x TrackGroupIndex, granny_track_mask* TrackMask);  // [2.11-ref] 0x500599c0
void GRANNY_CALL GrannySetTrackMaskBoneWeight(granny_track_mask* Mask, granny_int32x BoneIndex, granny_real32 Weight);  // [2.11-ref] 0x5005c8e0
void GRANNY_CALL GrannySetTrackMatchRule(granny_controlled_animation_builder* Builder, granny_int32x TrackGroupIndex, char const* TrackPattern, char const* BonePattern);  // [2.11-ref] 0x50059940
void GRANNY_CALL GrannySetTransform(granny_transform* Result, granny_real32 const* Position3, granny_real32 const* Orientation4, granny_real32 const* ScaleShear3x3);  // [2.11-ref] 0x500579f0
int GRANNY_CALL GrannySetTransformSample(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4);  // [DLL] 0x5005c830
void GRANNY_CALL GrannySetTransformTrackOrientationCurve(granny_track_group_builder* Builder, granny_curve2 const* SourceCurve);  // [2.11-ref] 0x5005c6a0
void GRANNY_CALL GrannySetTransformTrackPositionCurve(granny_track_group_builder* Builder, granny_curve2 const* SourceCurve);  // [2.11-ref] 0x5005c680
void GRANNY_CALL GrannySetTransformTrackScaleShearCurve(granny_track_group_builder* Builder, granny_curve2 const* SourceCurve);  // [2.11-ref] 0x5005c6c0
void GRANNY_CALL GrannySetTransformWithIdentityCheck(granny_transform* Result, granny_real32 const* Position3, granny_real32 const* Orientation4, granny_real32 const* ScaleShear3x3);  // [2.11-ref] 0x50057a10
void GRANNY_CALL GrannySetVertexChannelComponentNames(granny_mesh_builder* Builder, granny_int32x ChannelCount, char const** ChannelNames);  // [2.11-ref] 0x5005b890
void GRANNY_CALL GrannySetVertexColor(granny_data_type_definition const* VertexLayout, void* VertexPointer, granny_int32x ColorIndex, granny_real32 const* Color);  // [2.11-ref] 0x5005ce00
void GRANNY_CALL GrannySetVertexIndex(granny_mesh_builder* Builder, granny_int32x Edge, granny_int32x Index);  // [2.11-ref] 0x5005b900
void GRANNY_CALL GrannySetVertexNormal(granny_data_type_definition const* VertexLayout, void* VertexPointer, granny_real32 const* Normal);  // [2.11-ref] 0x5005cde0
void GRANNY_CALL GrannySetVertexPosition(granny_data_type_definition const* VertexLayout, void* VertexPointer, granny_real32 const* Position);  // [2.11-ref] 0x5005cdc0
void GRANNY_CALL GrannySetVertexUVW(granny_data_type_definition const* VertexLayout, void* VertexPointer, granny_int32x UVWIndex, granny_real32 const* UVW);  // [2.11-ref] 0x5005ce20
void GRANNY_CALL GrannySimilarityTransform(granny_transform* Result, granny_real32 const* Affine3, granny_real32 const* Linear3x3, granny_real32 const* InverseLinear3x3);  // [2.11-ref] 0x50057ba0
void GRANNY_CALL GrannySimilarityTransformCurvePosition(granny_real32 const* Affine3, granny_real32 const* Linear3x3, granny_real32 const* InverseLinear3x3, granny_real32 AffineTolerance, granny_real32 LinearTolerance, granny_curve2* Curve);  // [2.11-ref] 0x5005c380
void GRANNY_CALL GrannySimilarityTransformCurveQuaternion(granny_real32 const* Affine3, granny_real32 const* Linear3x3, granny_real32 const* InverseLinear3x3, granny_real32 AffineTolerance, granny_real32 LinearTolerance, granny_curve2* Curve);  // [2.11-ref] 0x5005c3b0
void GRANNY_CALL GrannySimilarityTransformCurveScaleShear(granny_real32 const* Affine3, granny_real32 const* Linear3x3, granny_real32 const* InverseLinear3x3, granny_real32 AffineTolerance, granny_real32 LinearTolerance, granny_curve2* Curve);  // [2.11-ref] 0x5005c3e0
void GRANNY_CALL GrannySimilarityTransformTrackGroup(granny_track_group* TrackGroup, granny_real32 const* Affine3, granny_real32 const* Linear3x3, granny_real32 const* InverseLinear3x3, granny_real32 AffineTolerance, granny_real32 LinearTolerance);  // [2.11-ref] 0x5005c410
int GRANNY_CALL GrannySleepForSeconds(granny_int32 a0);  // [DLL] 0x5005c000
granny_int32x GRANNY_CALL GrannySparseBoneArrayAddBone(granny_skeleton const* Skeleton, granny_int32x BoneToAdd, granny_int32x InitialBoneCount, granny_int32x* SparseBoneArray, granny_int32x* SparseBoneArrayReverse);  // [2.11-ref] 0x5005b050
granny_int32x GRANNY_CALL GrannySparseBoneArrayCreateSingleBone(granny_skeleton const* Skeleton, granny_int32x FirstBoneRequired, granny_int32x* ResultSparseBoneArray, granny_int32x* ResultSparseBoneArrayReverse);  // [2.11-ref] 0x5005b030
void GRANNY_CALL GrannySparseBoneArrayExpand(granny_skeleton const* Skeleton, granny_local_pose const* SourceSparseLocalPose, granny_int32x SparseBoneCount, granny_int32x const* SparseBoneArray, granny_int32x const* SparseBoneArrayReverse, granny_int32x BoneCount, granny_local_pose* DestLocalPose);  // [2.11-ref] 0x5005b080
bool GRANNY_CALL GrannySparseBoneArrayIsValid(granny_int32x SkeletonBoneCount, granny_int32x SparseBoneCount, granny_int32x const* SparseBoneArray, granny_int32x const* SparseBoneArrayReverse);  // [2.11-ref] 0x5005b0b0
void GRANNY_CALL GrannyStackCleanUp(granny_stack_allocator* Allocator);  // [2.11-ref] 0x5005be30
bool GRANNY_CALL GrannyStackInitialize(granny_stack_allocator* Allocator, granny_int32x UnitSize, granny_int32x UnitsPerBlock);  // [2.11-ref] 0x5005be10
bool GRANNY_CALL GrannyStealMemoryWriterBuffer(granny_file_writer* Writer, granny_uint8** BufferPtr, granny_int32x* BufferSize);  // [2.11-ref] 0x5005b470
int GRANNY_CALL GrannyStepPeriodicLoop(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3);  // [DLL] 0x5005bc10
granny_int32x GRANNY_CALL GrannyStringDifference(char const* StringA, char const* StringB);  // [2.11-ref] 0x5005bf60
void GRANNY_CALL GrannySwapRGBAToBGRA(granny_pixel_layout* Layout);  // [2.11-ref] 0x50058640
bool GRANNY_CALL GrannyTextureHasAlpha(granny_texture const* Texture);  // [2.11-ref] 0x5005c110
int GRANNY_CALL GrannyThreadAllowedToCallGranny();  // [DLL] 0x5005c260
void GRANNY_CALL GrannyTransformAnimation(granny_animation* Animation, granny_real32 const* Affine3, granny_real32 const* Linear3x3, granny_real32 const* InverseLinear3x3, granny_real32 AffineTolerance, granny_real32 LinearTolerance, granny_uint32x Flags);  // [2.11-ref] 0x50058ac0
void GRANNY_CALL GrannyTransformBoundingBox(granny_real32 const* Affine3, granny_real32 const* Linear3x3, granny_real32* OBBMin, granny_real32* OBBMax);  // [2.11-ref] 0x5005b610
void GRANNY_CALL GrannyTransformCurve3(granny_transform const* Transform, granny_int32x Count, granny_real32* Curve3);  // [2.11-ref] 0x5005c290
void GRANNY_CALL GrannyTransformCurve3x3(granny_transform const* Transform, granny_int32x Count, granny_real32* Curve3x3);  // [2.11-ref] 0x5005c2d0
void GRANNY_CALL GrannyTransformCurve4(granny_transform const* Transform, granny_int32x Count, granny_real32* Curve4);  // [2.11-ref] 0x5005c2b0
void GRANNY_CALL GrannyTransformCurveVec3(granny_real32 const* Affine3, granny_real32 const* Linear3x3, granny_real32 AffineTolerance, granny_real32 LinearTolerance, granny_curve2* Curve);  // [2.11-ref] 0x5005c350
void GRANNY_CALL GrannyTransformFile(granny_file_info* FileInfo, granny_real32 const* Affine3, granny_real32 const* Linear3x3, granny_real32 const* InverseLinear3x3, granny_real32 AffineTolerance, granny_real32 LinearTolerance, granny_uint32x Flags);  // [2.11-ref] 0x50058af0
void GRANNY_CALL GrannyTransformMesh(granny_mesh* Mesh, granny_real32 const* Affine3, granny_real32 const* Linear3x3, granny_real32 const* InverseLinear3x3, granny_real32 AffineTolerance, granny_real32 LinearTolerance, granny_uint32x Flags);  // [2.11-ref] 0x50058a30
void GRANNY_CALL GrannyTransformModel(granny_model* Model, granny_real32 const* Affine3, granny_real32 const* Linear3x3, granny_real32 const* InverseLinear3x3, granny_real32 AffineTolerance, granny_real32 LinearTolerance, granny_uint32x Flags);  // [2.11-ref] 0x50058a90
void GRANNY_CALL GrannyTransformPoint(granny_real32* Dest, granny_transform const* Transform, granny_real32 const* Source);  // [2.11-ref] 0x50057ae0
void GRANNY_CALL GrannyTransformPointInPlace(granny_real32* Result, granny_transform const* Transform);  // [2.11-ref] 0x50057ac0
void GRANNY_CALL GrannyTransformSkeleton(granny_skeleton* Skeleton, granny_real32 const* Affine3, granny_real32 const* Linear3x3, granny_real32 const* InverseLinear3x3, granny_real32 AffineTolerance, granny_real32 LinearTolerance, granny_uint32x Flags);  // [2.11-ref] 0x50058a60
bool GRANNY_CALL GrannyTransformTrackHasKeyframedCurves(granny_transform_track const* Track);  // [2.11-ref] 0x5005c4e0
bool GRANNY_CALL GrannyTransformTrackIsAnimated(granny_transform_track const* Track);  // [2.11-ref] 0x5005c4f0
bool GRANNY_CALL GrannyTransformTrackIsIdentity(granny_transform_track const* Track);  // [2.11-ref] 0x5005c500
void GRANNY_CALL GrannyTransformVector(granny_real32* Dest, granny_transform const* Transform, granny_real32 const* Source);  // [2.11-ref] 0x50057aa0
void GRANNY_CALL GrannyTransformVectorInPlace(granny_real32* Result, granny_transform const* Transform);  // [2.11-ref] 0x50057a60
void GRANNY_CALL GrannyTransformVectorInPlaceTransposed(granny_real32* Result, granny_transform const* Transform);  // [2.11-ref] 0x50057a80
int GRANNY_CALL GrannyTransformVertices(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4, granny_int32 a5, granny_int32 a6);  // [DLL] 0x5005ccc0
bool GRANNY_CALL GrannyTypeHasPointers(granny_data_type_definition const* TypeDefinition);  // [2.11-ref] 0x50057c90
void GRANNY_CALL GrannyUncheckedSampleBSpline(granny_int32x Degree, granny_int32x Dimension, granny_real32 const* ti, granny_real32 const* pi, granny_real32 t, granny_real32* Result);  // [2.11-ref] 0x50058f50
void GRANNY_CALL GrannyUncheckedSampleBSplineN(granny_int32x Degree, granny_int32x Dimension, granny_real32 const* ti, granny_real32 const* pi, granny_real32 t, granny_real32* Result);  // [2.11-ref] 0x50058f80
int GRANNY_CALL GrannyUpdateBlendDagTreeMatrix(granny_int32 a0, granny_int32 a1, granny_int32 a2, granny_int32 a3, granny_int32 a4);  // [DLL] 0x50059e60
void GRANNY_CALL GrannyUpdateModelMatrix(granny_model_instance const* ModelInstance, granny_real32 SecondsElapsed, granny_real32 const* ModelMatrix4x4, granny_real32* DestMatrix4x4, bool Inverse);  // [2.11-ref] 0x500581c0
void GRANNY_CALL GrannyUpdateWorldPoseChildren(granny_skeleton const* Skeleton, granny_int32x ParentBone, granny_local_pose* LocalPose, granny_real32 const* Offset4x4, granny_world_pose* Result);  // [2.11-ref] 0x5005d0b0
void GRANNY_CALL GrannyUseExistingControlForAnimation(granny_controlled_animation_builder* Builder, granny_control* Control);  // [2.11-ref] 0x50059920
bool GRANNY_CALL GrannyVersionsMatch_(granny_int32x MajorVersion, granny_int32x MinorVersion, granny_int32x BuildNumber, granny_int32x Customization);  // [2.11-ref] 0x5005cc30
void GRANNY_CALL GrannyWindowSpaceToWorldSpace(granny_camera const* Camera, granny_real32 Width, granny_real32 Height, granny_real32 const* ScreenSpacePoint, granny_real32* Result);  // [2.11-ref] 0x50059300
void GRANNY_CALL GrannyWorldSpaceToWindowSpace(granny_camera const* Camera, granny_real32 Width, granny_real32 Height, granny_real32 const* WorldSpacePoint, granny_real32* Result);  // [2.11-ref] 0x50059330
bool GRANNY_CALL GrannyWriteDataTreeToFile(granny_file_data_tree_writer* Writer, granny_uint32 FileTypeTag, granny_grn_file_magic_value const* PlatformMagicValue, char const* FileName, granny_int32x FileSectionCount);  // [2.11-ref] 0x5005a2c0
bool GRANNY_CALL GrannyWriteDataTreeToFileBuilder(granny_file_data_tree_writer* Writer, granny_file_builder* Builder);  // [2.11-ref] 0x5005a2a0
void GRANNY_CALL GrannyWriteFileChunk(granny_file_builder* Builder, granny_int32x InSectionIndex, granny_uint32 Marshalling, granny_uint32x Size, void const* Data, granny_file_location* Result);  // [2.11-ref] 0x5005a6a0
int GRANNY_CALL GrannyZeroPeriodicLoop(granny_int32 a0);  // [DLL] 0x5005bb90
void GRANNY_CALL GrannyZeroTransform(granny_transform* Result);  // [2.11-ref] 0x50057a40
granny_bool32 GRANNY_CALL DllEntryPoint(void *hInstance, granny_uint32 fdwReason, void *lpvReserved);  // [DLL] 0x500439a0

#pragma pack(pop)

#endif // GRANNY2_SDK_H