// rea decompile_all
// name: FUN_002e16e0
// address: 0x2e16e0
// body: available
// range: 0x2e16e0-0x2e1cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e16e0(undefined4 *param_1,undefined1 (*param_2) [16],undefined8 param_3,long param_4,
                 long param_5)

{
  undefined1 (*pauVar1) [16];
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined2 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  long lVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  long lVar84;
  ulong uVar85;
  ulong uVar86;
  long lVar87;
  ulong uVar88;
  long lVar89;
  long lVar90;
  undefined8 *puVar91;
  ulong uVar92;
  ulong uVar93;
  uint uVar102;
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  uint uVar110;
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  uint uVar114;
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 in_q27 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined8 uVar124;
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 in_q31 [16];
  undefined1 auVar136 [16];
  
  uVar13 = *(uint *)(param_5 + 0x40);
  if (0 < (int)uVar13) {
    iVar14 = *(int *)(param_5 + 0x5c);
    uVar6 = *(uint *)(param_5 + 0x54);
    uVar7 = (ulong)uVar6;
    uVar8 = *(uint *)(param_5 + 0x58);
    lVar11 = (long)*(int *)(param_5 + 0x74);
    lVar12 = (long)*(int *)(param_5 + 0x78);
    lVar90 = (long)*(int *)(param_5 + 8);
    lVar9 = *(long *)(param_5 + 0x80);
    lVar10 = *(long *)(param_5 + 0x88);
    iVar15 = *(int *)(param_5 + 0x6c);
    uVar19 = *(undefined2 *)(param_5 + 0x1c);
    uVar17 = *(undefined1 *)(param_5 + 0x28);
    uVar18 = *(undefined1 *)(param_5 + 0x2c);
    uVar5 = uVar8;
    if (1 < iVar14 || (int)uVar6 <= (int)uVar8) {
      uVar5 = uVar6;
    }
    lVar84 = lVar12 * 2;
    uVar86 = (ulong)(uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU));
    uVar85 = 0;
    lVar26 = lVar12 * 3;
    uVar88 = uVar86 << 2;
    lVar87 = uVar7 - uVar86;
    do {
      uVar86 = (ulong)(uint)((int)uVar85 << 3);
      lVar89 = uVar86 * 4;
      pauVar1 = (undefined1 (*) [16])(lVar10 + lVar89);
      auVar82 = *pauVar1;
      auVar72 = *pauVar1;
      auVar53 = *pauVar1;
      auVar52 = *pauVar1;
      auVar42 = *pauVar1;
      auVar129 = *pauVar1;
      auVar35 = *pauVar1;
      auVar34 = *pauVar1;
      auVar24 = *pauVar1;
      auVar23 = *pauVar1;
      pauVar1 = pauVar1 + 1;
      auVar83 = *pauVar1;
      auVar73 = *pauVar1;
      auVar63 = *pauVar1;
      auVar62 = *pauVar1;
      auVar43 = *pauVar1;
      auVar130 = *pauVar1;
      auVar40 = *pauVar1;
      auVar39 = *pauVar1;
      auVar99 = *pauVar1;
      auVar22 = *pauVar1;
      uVar16 = *param_1;
      pauVar1 = (undefined1 (*) [16])(lVar9 + lVar89);
      auVar80 = *pauVar1;
      auVar70 = *pauVar1;
      auVar51 = *pauVar1;
      auVar50 = *pauVar1;
      auVar136 = *pauVar1;
      auVar127 = *pauVar1;
      auVar33 = *pauVar1;
      auVar32 = *pauVar1;
      auVar101 = *pauVar1;
      auVar25 = *pauVar1;
      pauVar1 = pauVar1 + 1;
      auVar81 = *pauVar1;
      auVar71 = *pauVar1;
      auVar61 = *pauVar1;
      auVar60 = *pauVar1;
      auVar41 = *pauVar1;
      auVar128 = *pauVar1;
      auVar38 = *pauVar1;
      auVar37 = *pauVar1;
      auVar21 = *pauVar1;
      auVar132 = *pauVar1;
      auVar96._4_4_ = uVar16;
      auVar96._0_4_ = uVar16;
      auVar96._8_4_ = *(undefined4 *)((long)param_1 + lVar12);
      auVar76 = *param_2;
      auVar66 = *param_2;
      auVar45 = *param_2;
      auVar44 = *param_2;
      auVar105 = *param_2;
      auVar134 = *param_2;
      auVar118 = *param_2;
      auVar100 = *param_2;
      auVar121 = *param_2;
      auVar117 = *param_2;
      pauVar1 = param_2 + 1;
      auVar77 = *pauVar1;
      auVar67 = *pauVar1;
      auVar55 = *pauVar1;
      auVar54 = *pauVar1;
      auVar111 = *pauVar1;
      auVar135 = *pauVar1;
      auVar122 = *pauVar1;
      auVar107 = *pauVar1;
      auVar98 = *pauVar1;
      auVar97 = *pauVar1;
      pauVar1 = param_2 + 2;
      auVar78 = *pauVar1;
      auVar68 = *pauVar1;
      auVar47 = *pauVar1;
      auVar46 = *pauVar1;
      auVar115 = *pauVar1;
      auVar20 = *pauVar1;
      auVar27 = *pauVar1;
      auVar108 = *pauVar1;
      auVar133 = *pauVar1;
      auVar120 = *pauVar1;
      pauVar1 = param_2 + 3;
      auVar79 = *pauVar1;
      auVar69 = *pauVar1;
      auVar57 = *pauVar1;
      auVar56 = *pauVar1;
      auVar126 = *pauVar1;
      auVar94 = *pauVar1;
      auVar28 = *pauVar1;
      auVar113 = *pauVar1;
      auVar112 = *pauVar1;
      auVar106 = *pauVar1;
      pauVar1 = param_2 + 4;
      auVar74 = *pauVar1;
      auVar64 = *pauVar1;
      auVar49 = *pauVar1;
      auVar48 = *pauVar1;
      auVar95 = *pauVar1;
      auVar119 = *pauVar1;
      auVar31 = *pauVar1;
      auVar29 = *pauVar1;
      auVar123 = *pauVar1;
      auVar109 = *pauVar1;
      pauVar1 = param_2 + 5;
      auVar75 = *pauVar1;
      auVar65 = *pauVar1;
      auVar59 = *pauVar1;
      auVar58 = *pauVar1;
      auVar104 = *pauVar1;
      auVar125 = *pauVar1;
      auVar36 = *pauVar1;
      auVar30 = *pauVar1;
      auVar131 = *pauVar1;
      auVar116 = *pauVar1;
      auVar103._0_4_ = *(undefined4 *)((long)param_1 + lVar84);
      param_2 = param_2 + 6;
      puVar91 = (undefined8 *)(param_4 + uVar86);
      auVar96._12_4_ = uVar16;
      if (iVar15 == 2) {
        auVar103._4_4_ = auVar103._0_4_;
        auVar103._8_4_ = *(undefined4 *)((long)param_1 + lVar26);
        auVar103._12_4_ = auVar103._0_4_;
        uVar16 = param_1[lVar12];
        auVar119._4_4_ = uVar16;
        auVar119._0_4_ = uVar16;
        auVar119._8_4_ = uVar16;
        auVar119._12_4_ = uVar16;
        lVar89 = lVar87;
        uVar86 = uVar88;
        if ((int)uVar5 < 1) {
          if (0 < (int)uVar6) goto LAB_002e1ad0;
        }
        else {
          uVar92 = 0;
          uVar93 = (ulong)uVar5;
          do {
            puVar2 = (uint *)((long)param_1 + (uVar92 & 0xfffffffc) + 4);
            auVar94._8_8_ = auVar96._8_8_;
            uVar102 = *puVar2;
            auVar94._0_8_ = CONCAT44(uVar102,auVar96._0_4_);
            auVar104._8_8_ = auVar103._8_8_;
            uVar110 = *(uint *)((long)puVar2 + lVar84);
            auVar104._0_8_ = CONCAT44(uVar110,auVar103._0_4_);
            auVar95._0_12_ = auVar94._0_12_;
            auVar95._12_4_ = *(undefined4 *)((long)puVar2 + lVar12);
            auVar105._0_12_ = auVar104._0_12_;
            auVar105._12_4_ = *(undefined4 *)((long)puVar2 + lVar26);
            auVar111._8_8_ = auVar119._8_8_;
            uVar114 = puVar2[lVar12];
            auVar111._0_8_ = CONCAT44(uVar114,auVar119._0_4_);
            uVar16 = SIMD_PIECE(auVar95,0);
            NEON_sdot(auVar117,uVar16,1);
            uVar16 = SIMD_PIECE(auVar105,0);
            NEON_sdot(auVar121,uVar16,1);
            uVar16 = SIMD_PIECE(auVar95,2);
            NEON_sdot(auVar120,uVar16,1);
            uVar16 = SIMD_PIECE(auVar105,2);
            NEON_sdot(auVar133,uVar16,1);
            uVar16 = SIMD_PIECE(auVar105,0);
            auVar119 = NEON_sdot(auVar109,uVar16,1);
            uVar16 = SIMD_PIECE(auVar111,0);
            auVar125 = NEON_sdot(auVar123,uVar16,1);
            auVar119 = NEON_sqrdmulh(auVar119,auVar25,4);
            auVar125 = NEON_sqrdmulh(auVar125,auVar101,4);
            auVar119 = NEON_sqrshl(auVar119,auVar23,4);
            auVar125 = NEON_sqrshl(auVar125,auVar24,4);
            auVar136._8_8_ = in_q31._8_8_;
            auVar136._0_8_ = NEON_sqxtn(in_q31._0_8_,auVar119,4);
            in_q31 = NEON_sqxtn2(auVar136,auVar125,4);
            auVar125._2_2_ = uVar19;
            auVar125._0_2_ = uVar19;
            auVar125._4_2_ = uVar19;
            auVar125._6_2_ = uVar19;
            auVar125._8_2_ = uVar19;
            auVar125._10_2_ = uVar19;
            auVar125._12_2_ = uVar19;
            auVar125._14_2_ = uVar19;
            auVar119 = NEON_sqadd(in_q31,auVar125,2);
            uVar124 = NEON_sqxtn(auVar119._0_8_,auVar119,2);
            uVar16 = SIMD_PIECE(auVar95,0);
            NEON_sdot(auVar97,uVar16,1);
            puVar3 = (undefined4 *)((long)puVar91 + lVar11 + 4);
            uVar124 = NEON_smax(uVar124,CONCAT17(uVar17,CONCAT16(uVar17,CONCAT15(uVar17,CONCAT14(
                                                  uVar17,CONCAT13(uVar17,CONCAT12(uVar17,CONCAT11(
                                                  uVar17,uVar17))))))),1);
            uVar16 = SIMD_PIECE(auVar105,0);
            NEON_sdot(auVar98,uVar16,1);
            uVar16 = SIMD_PIECE(auVar95,2);
            NEON_sdot(auVar106,uVar16,1);
            uVar124 = NEON_smin(uVar124,CONCAT17(uVar18,CONCAT16(uVar18,CONCAT15(uVar18,CONCAT14(
                                                  uVar18,CONCAT13(uVar18,CONCAT12(uVar18,CONCAT11(
                                                  uVar18,uVar18))))))),1);
            uVar16 = SIMD_PIECE(auVar105,2);
            NEON_sdot(auVar112,uVar16,1);
            uVar16 = SIMD_PIECE(auVar105,0);
            auVar119 = NEON_sdot(auVar116,uVar16,1);
            *(int *)puVar91 = (int)uVar124;
            puVar3[-1] = (int)((ulong)uVar124 >> 0x20);
            uVar16 = SIMD_PIECE(auVar111,0);
            auVar125 = NEON_sdot(auVar131,uVar16,1);
            auVar119 = NEON_sqrdmulh(auVar119,auVar132,4);
            auVar125 = NEON_sqrdmulh(auVar125,auVar21,4);
            auVar119 = NEON_sqrshl(auVar119,auVar22,4);
            auVar125 = NEON_sqrshl(auVar125,auVar99,4);
            auVar126._8_8_ = auVar119._8_8_;
            auVar126._0_8_ = NEON_sqxtn(auVar119._0_8_,auVar119,4);
            auVar119 = NEON_sqxtn2(auVar126,auVar125,4);
            auVar134._2_2_ = uVar19;
            auVar134._0_2_ = uVar19;
            auVar134._4_2_ = uVar19;
            auVar134._6_2_ = uVar19;
            auVar134._8_2_ = uVar19;
            auVar134._10_2_ = uVar19;
            auVar134._12_2_ = uVar19;
            auVar134._14_2_ = uVar19;
            auVar119 = NEON_sqadd(auVar119,auVar134,2);
            uVar124 = NEON_sqxtn(auVar119._0_8_,auVar119,2);
            uVar124 = NEON_smax(uVar124,CONCAT17(uVar17,CONCAT16(uVar17,CONCAT15(uVar17,CONCAT14(
                                                  uVar17,CONCAT13(uVar17,CONCAT12(uVar17,CONCAT11(
                                                  uVar17,uVar17))))))),1);
            uVar124 = NEON_smin(uVar124,CONCAT17(uVar18,CONCAT16(uVar18,CONCAT15(uVar18,CONCAT14(
                                                  uVar18,CONCAT13(uVar18,CONCAT12(uVar18,CONCAT11(
                                                  uVar18,uVar18))))))),1);
            *(int *)((long)puVar91 + 4) = (int)uVar124;
            *puVar3 = (int)((ulong)uVar124 >> 0x20);
            auVar127._0_8_ = auVar94._0_8_ >> 0x10;
            auVar127._8_8_ = auVar95._8_8_ >> 0x10;
            uVar16 = SIMD_PIECE(auVar127,0);
            NEON_sdot(auVar100,uVar16,1);
            uVar16 = SIMD_PIECE(auVar127,0);
            NEON_sdot(auVar107,uVar16,1);
            uVar16 = SIMD_PIECE(auVar127,2);
            NEON_sdot(auVar108,uVar16,1);
            uVar16 = SIMD_PIECE(auVar127,2);
            NEON_sdot(auVar113,uVar16,1);
            auVar128._0_8_ = auVar104._0_8_ >> 0x10;
            auVar128._8_8_ = auVar105._8_8_ >> 0x10;
            uVar16 = SIMD_PIECE(auVar128,0);
            NEON_sdot(auVar118,uVar16,1);
            uVar16 = SIMD_PIECE(auVar128,0);
            NEON_sdot(auVar122,uVar16,1);
            uVar16 = SIMD_PIECE(auVar128,2);
            NEON_sdot(auVar27,uVar16,1);
            uVar16 = SIMD_PIECE(auVar128,2);
            NEON_sdot(auVar28,uVar16,1);
            uVar16 = SIMD_PIECE(auVar128,0);
            auVar119 = NEON_sdot(auVar29,uVar16,1);
            uVar16 = SIMD_PIECE(auVar128,0);
            auVar134 = NEON_sdot(auVar30,uVar16,1);
            auVar129._0_8_ = auVar111._0_8_ >> 0x10;
            auVar129._8_8_ = auVar111._8_8_ >> 0x10;
            uVar16 = SIMD_PIECE(auVar129,0);
            auVar125 = NEON_sdot(auVar31,uVar16,1);
            auVar119 = NEON_sqrdmulh(auVar119,auVar32,4);
            auVar125 = NEON_sqrdmulh(auVar125,auVar33,4);
            auVar119 = NEON_sqrshl(auVar119,auVar34,4);
            in_q27 = NEON_sqrshl(auVar125,auVar35,4);
            auVar115._8_8_ = auVar119._8_8_;
            auVar115._0_8_ = NEON_sqxtn(auVar119._0_8_,auVar119,4);
            auVar119 = NEON_sqxtn2(auVar115,in_q27,4);
            auVar135._2_2_ = uVar19;
            auVar135._0_2_ = uVar19;
            auVar135._4_2_ = uVar19;
            auVar135._6_2_ = uVar19;
            auVar135._8_2_ = uVar19;
            auVar135._10_2_ = uVar19;
            auVar135._12_2_ = uVar19;
            auVar135._14_2_ = uVar19;
            auVar119 = NEON_sqadd(auVar119,auVar135,2);
            uVar16 = SIMD_PIECE(auVar129,0);
            auVar135 = NEON_sdot(auVar36,uVar16,1);
            auVar125 = NEON_sqrdmulh(auVar134,auVar37,4);
            uVar124 = NEON_sqxtn(auVar119._0_8_,auVar119,2);
            puVar3 = (undefined4 *)((long)puVar91 + lVar11 + lVar90 + 4);
            auVar134 = NEON_sqrdmulh(auVar135,auVar38,4);
            auVar119 = NEON_sqrshl(auVar125,auVar39,4);
            uVar124 = NEON_smax(uVar124,CONCAT17(uVar17,CONCAT16(uVar17,CONCAT15(uVar17,CONCAT14(
                                                  uVar17,CONCAT13(uVar17,CONCAT12(uVar17,CONCAT11(
                                                  uVar17,uVar17))))))),1);
            puVar4 = (undefined4 *)((long)puVar91 + lVar90 + 4);
            auVar125 = NEON_sqrshl(auVar134,auVar40,4);
            auVar130._8_8_ = auVar119._8_8_;
            auVar130._0_8_ = NEON_sqxtn(auVar119._0_8_,auVar119,4);
            uVar124 = NEON_smin(uVar124,CONCAT17(uVar18,CONCAT16(uVar18,CONCAT15(uVar18,CONCAT14(
                                                  uVar18,CONCAT13(uVar18,CONCAT12(uVar18,CONCAT11(
                                                  uVar18,uVar18))))))),1);
            puVar4[-1] = (int)uVar124;
            puVar3[-1] = (int)((ulong)uVar124 >> 0x20);
            auVar119 = NEON_sqxtn2(auVar130,auVar125,4);
            auVar20._2_2_ = uVar19;
            auVar20._0_2_ = uVar19;
            auVar20._4_2_ = uVar19;
            auVar20._6_2_ = uVar19;
            auVar20._8_2_ = uVar19;
            auVar20._10_2_ = uVar19;
            auVar20._12_2_ = uVar19;
            auVar20._14_2_ = uVar19;
            auVar119 = NEON_sqadd(auVar119,auVar20,2);
            uVar124 = NEON_sqxtn(auVar119._0_8_,auVar119,2);
            puVar91 = (undefined8 *)((long)puVar91 + lVar90 * 2);
            uVar124 = NEON_smax(uVar124,CONCAT17(uVar17,CONCAT16(uVar17,CONCAT15(uVar17,CONCAT14(
                                                  uVar17,CONCAT13(uVar17,CONCAT12(uVar17,CONCAT11(
                                                  uVar17,uVar17))))))),1);
            uVar93 = uVar93 - 1;
            auVar96._4_4_ = 0;
            auVar96._0_4_ = uVar102;
            auVar96._8_8_ = auVar95._8_8_ >> 0x20;
            auVar103._4_4_ = 0;
            auVar103._0_4_ = uVar110;
            auVar103._8_8_ = auVar105._8_8_ >> 0x20;
            auVar119._4_4_ = 0;
            auVar119._0_4_ = uVar114;
            auVar119._8_8_ = auVar111._8_8_ >> 0x20;
            uVar124 = NEON_smin(uVar124,CONCAT17(uVar18,CONCAT16(uVar18,CONCAT15(uVar18,CONCAT14(
                                                  uVar18,CONCAT13(uVar18,CONCAT12(uVar18,CONCAT11(
                                                  uVar18,uVar18))))))),1);
            uVar92 = uVar92 + 4;
            *puVar4 = (int)uVar124;
            *puVar3 = (int)((ulong)uVar124 >> 0x20);
          } while (uVar93 != 0);
          if ((int)uVar5 < (int)uVar6) {
LAB_002e1ad0:
            do {
              puVar3 = (undefined4 *)((long)param_1 + (uVar86 & 0xfffffffc) + 4);
              auVar99._8_8_ = auVar96._8_8_;
              auVar99._0_8_ = CONCAT44(*puVar3,auVar96._0_4_);
              auVar107._8_8_ = auVar103._8_8_;
              auVar107._0_8_ = CONCAT44(*(undefined4 *)((long)puVar3 + lVar84),auVar103._0_4_);
              auVar100._0_12_ = auVar99._0_12_;
              auVar100._12_4_ = *(undefined4 *)((long)puVar3 + lVar12);
              auVar108._0_12_ = auVar107._0_12_;
              auVar108._12_4_ = *(undefined4 *)((long)puVar3 + lVar26);
              auVar113._8_8_ = auVar119._8_8_;
              auVar113._0_8_ = CONCAT44(puVar3[lVar12],auVar119._0_4_);
              uVar16 = SIMD_PIECE(auVar100,0);
              NEON_sdot(auVar44,uVar16,1);
              uVar16 = SIMD_PIECE(auVar108,0);
              NEON_sdot(auVar45,uVar16,1);
              uVar16 = SIMD_PIECE(auVar100,2);
              NEON_sdot(auVar46,uVar16,1);
              uVar16 = SIMD_PIECE(auVar108,2);
              NEON_sdot(auVar47,uVar16,1);
              uVar16 = SIMD_PIECE(auVar108,0);
              auVar117 = NEON_sdot(auVar48,uVar16,1);
              uVar16 = SIMD_PIECE(auVar113,0);
              auVar121 = NEON_sdot(auVar49,uVar16,1);
              auVar117 = NEON_sqrdmulh(auVar117,auVar50,4);
              auVar121 = NEON_sqrdmulh(auVar121,auVar51,4);
              auVar117 = NEON_sqrshl(auVar117,auVar52,4);
              auVar121 = NEON_sqrshl(auVar121,auVar53,4);
              auVar118._8_8_ = auVar117._8_8_;
              auVar118._0_8_ = NEON_sqxtn(auVar117._0_8_,auVar117,4);
              auVar117 = NEON_sqxtn2(auVar118,auVar121,4);
              auVar21._2_2_ = uVar19;
              auVar21._0_2_ = uVar19;
              auVar21._4_2_ = uVar19;
              auVar21._6_2_ = uVar19;
              auVar21._8_2_ = uVar19;
              auVar21._10_2_ = uVar19;
              auVar21._12_2_ = uVar19;
              auVar21._14_2_ = uVar19;
              auVar117 = NEON_sqadd(auVar117,auVar21,2);
              uVar124 = NEON_sqxtn(auVar117._0_8_,auVar117,2);
              uVar124 = NEON_smax(uVar124,CONCAT17(uVar17,CONCAT16(uVar17,CONCAT15(uVar17,CONCAT14(
                                                  uVar17,CONCAT13(uVar17,CONCAT12(uVar17,CONCAT11(
                                                  uVar17,uVar17))))))),1);
              puVar3 = (undefined4 *)((long)puVar91 + lVar11);
              uVar124 = NEON_smin(uVar124,CONCAT17(uVar18,CONCAT16(uVar18,CONCAT15(uVar18,CONCAT14(
                                                  uVar18,CONCAT13(uVar18,CONCAT12(uVar18,CONCAT11(
                                                  uVar18,uVar18))))))),1);
              *(int *)puVar91 = (int)uVar124;
              *puVar3 = (int)((ulong)uVar124 >> 0x20);
              uVar16 = SIMD_PIECE(auVar100,0);
              NEON_sdot(auVar54,uVar16,1);
              uVar16 = SIMD_PIECE(auVar108,0);
              NEON_sdot(auVar55,uVar16,1);
              uVar16 = SIMD_PIECE(auVar100,2);
              NEON_sdot(auVar56,uVar16,1);
              uVar16 = SIMD_PIECE(auVar108,2);
              NEON_sdot(auVar57,uVar16,1);
              uVar16 = SIMD_PIECE(auVar108,0);
              auVar121 = NEON_sdot(auVar58,uVar16,1);
              uVar16 = SIMD_PIECE(auVar113,0);
              auVar117 = NEON_sdot(auVar59,uVar16,1);
              auVar121 = NEON_sqrdmulh(auVar121,auVar60,4);
              auVar117 = NEON_sqrdmulh(auVar117,auVar61,4);
              auVar121 = NEON_sqrshl(auVar121,auVar62,4);
              auVar117 = NEON_sqrshl(auVar117,auVar63,4);
              auVar122._8_8_ = auVar121._8_8_;
              auVar122._0_8_ = NEON_sqxtn(auVar121._0_8_,auVar121,4);
              in_q27 = NEON_sqxtn2(auVar122,auVar117,4);
              auVar22._2_2_ = uVar19;
              auVar22._0_2_ = uVar19;
              auVar22._4_2_ = uVar19;
              auVar22._6_2_ = uVar19;
              auVar22._8_2_ = uVar19;
              auVar22._10_2_ = uVar19;
              auVar22._12_2_ = uVar19;
              auVar22._14_2_ = uVar19;
              auVar117 = NEON_sqadd(in_q27,auVar22,2);
              uVar124 = NEON_sqxtn(auVar117._0_8_,auVar117,2);
              uVar124 = NEON_smax(uVar124,CONCAT17(uVar17,CONCAT16(uVar17,CONCAT15(uVar17,CONCAT14(
                                                  uVar17,CONCAT13(uVar17,CONCAT12(uVar17,CONCAT11(
                                                  uVar17,uVar17))))))),1);
              uVar124 = NEON_smin(uVar124,CONCAT17(uVar18,CONCAT16(uVar18,CONCAT15(uVar18,CONCAT14(
                                                  uVar18,CONCAT13(uVar18,CONCAT12(uVar18,CONCAT11(
                                                  uVar18,uVar18))))))),1);
              lVar89 = lVar89 + -1;
              auVar96._0_8_ = auVar99._0_8_ >> 0x10;
              auVar96._8_8_ = auVar100._8_8_ >> 0x10;
              auVar103._0_8_ = auVar107._0_8_ >> 0x10;
              auVar103._8_8_ = auVar108._8_8_ >> 0x10;
              auVar119._0_8_ = auVar113._0_8_ >> 0x10;
              auVar119._8_8_ = auVar113._8_8_ >> 0x10;
              *(int *)((long)puVar91 + 4) = (int)uVar124;
              puVar91 = (undefined8 *)((long)puVar91 + lVar90);
              puVar3[1] = (int)((ulong)uVar124 >> 0x20);
              uVar86 = uVar86 + 4;
            } while (lVar89 != 0);
          }
        }
      }
      else if (0 < (int)uVar6) {
        auVar117._4_4_ = auVar103._0_4_;
        auVar117._0_4_ = auVar103._0_4_;
        auVar117._8_4_ = auVar103._0_4_;
        auVar117._12_4_ = auVar103._0_4_;
        if (iVar14 == 2) {
          uVar86 = 0;
          uVar92 = uVar7;
          do {
            puVar2 = (uint *)((long)param_1 + (uVar86 & 0xfffffffc) + 4);
            auVar97._8_8_ = auVar96._8_8_;
            uVar102 = *puVar2;
            auVar97._0_8_ = CONCAT44(uVar102,auVar96._0_4_);
            auVar106._8_8_ = auVar117._8_8_;
            uVar110 = *(uint *)((long)puVar2 + lVar84);
            auVar106._0_8_ = CONCAT44(uVar110,auVar117._0_4_);
            auVar98._0_12_ = auVar97._0_12_;
            auVar98._12_4_ = *(undefined4 *)((long)puVar2 + lVar12);
            auVar131._0_8_ = auVar106._0_8_ >> 0x10;
            auVar131._8_8_ = auVar106._8_8_ >> 0x10;
            uVar16 = SIMD_PIECE(auVar131,0);
            NEON_sdot(auVar119,uVar16,1);
            uVar16 = SIMD_PIECE(auVar131,0);
            NEON_sdot(auVar125,uVar16,1);
            auVar132._0_8_ = auVar97._0_8_ >> 0x10;
            auVar132._8_8_ = auVar98._8_8_ >> 0x10;
            uVar16 = SIMD_PIECE(auVar132,0);
            NEON_sdot(auVar134,uVar16,1);
            uVar16 = SIMD_PIECE(auVar132,0);
            NEON_sdot(auVar135,uVar16,1);
            uVar16 = SIMD_PIECE(auVar132,2);
            auVar121 = NEON_sdot(auVar20,uVar16,1);
            uVar16 = SIMD_PIECE(auVar132,2);
            auVar120 = NEON_sdot(auVar94,uVar16,1);
            uVar16 = SIMD_PIECE(auVar106,0);
            NEON_sdot(auVar95,uVar16,1);
            uVar16 = SIMD_PIECE(auVar106,0);
            NEON_sdot(auVar104,uVar16,1);
            uVar16 = SIMD_PIECE(auVar98,0);
            NEON_sdot(auVar105,uVar16,1);
            uVar16 = SIMD_PIECE(auVar98,0);
            NEON_sdot(auVar111,uVar16,1);
            uVar16 = SIMD_PIECE(auVar98,2);
            auVar117 = NEON_sdot(auVar115,uVar16,1);
            uVar16 = SIMD_PIECE(auVar98,2);
            auVar133 = NEON_sdot(auVar126,uVar16,1);
            auVar117 = NEON_sqrdmulh(auVar117,auVar127,4);
            auVar133 = NEON_sqrdmulh(auVar133,auVar128,4);
            auVar117 = NEON_sqrshl(auVar117,auVar129,4);
            auVar133 = NEON_sqrshl(auVar133,auVar130,4);
            auVar112._8_8_ = auVar117._8_8_;
            auVar112._0_8_ = NEON_sqxtn(auVar117._0_8_,auVar117,4);
            auVar117 = NEON_sqxtn2(auVar112,auVar133,4);
            auVar23._2_2_ = uVar19;
            auVar23._0_2_ = uVar19;
            auVar23._4_2_ = uVar19;
            auVar23._6_2_ = uVar19;
            auVar23._8_2_ = uVar19;
            auVar23._10_2_ = uVar19;
            auVar23._12_2_ = uVar19;
            auVar23._14_2_ = uVar19;
            auVar117 = NEON_sqadd(auVar117,auVar23,2);
            auVar121 = NEON_sqrdmulh(auVar121,auVar136,4);
            uVar124 = NEON_sqxtn(auVar117._0_8_,auVar117,2);
            auVar120 = NEON_sqrdmulh(auVar120,auVar41,4);
            auVar117 = NEON_sqrshl(auVar121,auVar42,4);
            uVar124 = NEON_smax(uVar124,CONCAT17(uVar17,CONCAT16(uVar17,CONCAT15(uVar17,CONCAT14(
                                                  uVar17,CONCAT13(uVar17,CONCAT12(uVar17,CONCAT11(
                                                  uVar17,uVar17))))))),1);
            in_q27 = NEON_sqrshl(auVar120,auVar43,4);
            auVar116._8_8_ = auVar117._8_8_;
            auVar116._0_8_ = NEON_sqxtn(auVar117._0_8_,auVar117,4);
            uVar124 = NEON_smin(uVar124,CONCAT17(uVar18,CONCAT16(uVar18,CONCAT15(uVar18,CONCAT14(
                                                  uVar18,CONCAT13(uVar18,CONCAT12(uVar18,CONCAT11(
                                                  uVar18,uVar18))))))),1);
            *puVar91 = uVar124;
            auVar117 = NEON_sqxtn2(auVar116,in_q27,4);
            auVar24._2_2_ = uVar19;
            auVar24._0_2_ = uVar19;
            auVar24._4_2_ = uVar19;
            auVar24._6_2_ = uVar19;
            auVar24._8_2_ = uVar19;
            auVar24._10_2_ = uVar19;
            auVar24._12_2_ = uVar19;
            auVar24._14_2_ = uVar19;
            auVar117 = NEON_sqadd(auVar117,auVar24,2);
            uVar124 = NEON_sqxtn(auVar117._0_8_,auVar117,2);
            uVar124 = NEON_smax(uVar124,CONCAT17(uVar17,CONCAT16(uVar17,CONCAT15(uVar17,CONCAT14(
                                                  uVar17,CONCAT13(uVar17,CONCAT12(uVar17,CONCAT11(
                                                  uVar17,uVar17))))))),1);
            uVar124 = NEON_smin(uVar124,CONCAT17(uVar18,CONCAT16(uVar18,CONCAT15(uVar18,CONCAT14(
                                                  uVar18,CONCAT13(uVar18,CONCAT12(uVar18,CONCAT11(
                                                  uVar18,uVar18))))))),1);
            uVar92 = uVar92 - 1;
            auVar117._4_4_ = 0;
            auVar117._0_4_ = uVar110;
            auVar117._8_8_ = auVar106._8_8_ >> 0x20;
            auVar96._4_4_ = 0;
            auVar96._0_4_ = uVar102;
            auVar96._8_8_ = auVar98._8_8_ >> 0x20;
            *(undefined8 *)((long)puVar91 + lVar90) = uVar124;
            uVar86 = uVar86 + 4;
            puVar91 = (undefined8 *)((long)puVar91 + lVar90 * 2);
          } while (uVar92 != 0);
        }
        else {
          uVar86 = 0;
          uVar92 = uVar7;
          uVar93 = (ulong)uVar8;
          do {
            puVar2 = (uint *)((long)param_1 + (uVar86 & 0xfffffffc) + 4);
            auVar120._8_8_ = auVar96._8_8_;
            uVar102 = *puVar2;
            auVar120._0_8_ = CONCAT44(uVar102,auVar96._0_4_);
            auVar109._8_8_ = auVar117._8_8_;
            uVar110 = *(uint *)((long)puVar2 + lVar84);
            auVar109._0_8_ = CONCAT44(uVar110,auVar117._0_4_);
            auVar133._0_12_ = auVar120._0_12_;
            auVar133._12_4_ = *(undefined4 *)((long)puVar2 + lVar12);
            uVar16 = SIMD_PIECE(auVar109,0);
            NEON_sdot(auVar64,uVar16,1);
            uVar16 = SIMD_PIECE(auVar109,0);
            NEON_sdot(auVar65,uVar16,1);
            uVar16 = SIMD_PIECE(auVar133,0);
            NEON_sdot(auVar66,uVar16,1);
            uVar16 = SIMD_PIECE(auVar133,0);
            NEON_sdot(auVar67,uVar16,1);
            uVar16 = SIMD_PIECE(auVar133,2);
            auVar117 = NEON_sdot(auVar68,uVar16,1);
            uVar16 = SIMD_PIECE(auVar133,2);
            auVar121 = NEON_sdot(auVar69,uVar16,1);
            auVar117 = NEON_sqrdmulh(auVar117,auVar70,4);
            auVar121 = NEON_sqrdmulh(auVar121,auVar71,4);
            auVar117 = NEON_sqrshl(auVar117,auVar72,4);
            auVar121 = NEON_sqrshl(auVar121,auVar73,4);
            auVar123._8_8_ = in_q27._8_8_;
            auVar123._0_8_ = NEON_sqxtn(in_q27._0_8_,auVar117,4);
            in_q27 = NEON_sqxtn2(auVar123,auVar121,4);
            auVar121._2_2_ = uVar19;
            auVar121._0_2_ = uVar19;
            auVar121._4_2_ = uVar19;
            auVar121._6_2_ = uVar19;
            auVar121._8_2_ = uVar19;
            auVar121._10_2_ = uVar19;
            auVar121._12_2_ = uVar19;
            auVar121._14_2_ = uVar19;
            auVar117 = NEON_sqadd(in_q27,auVar121,2);
            uVar124 = NEON_sqxtn(auVar117._0_8_,auVar117,2);
            uVar124 = NEON_smax(uVar124,CONCAT17(uVar17,CONCAT16(uVar17,CONCAT15(uVar17,CONCAT14(
                                                  uVar17,CONCAT13(uVar17,CONCAT12(uVar17,CONCAT11(
                                                  uVar17,uVar17))))))),1);
            uVar124 = NEON_smin(uVar124,CONCAT17(uVar18,CONCAT16(uVar18,CONCAT15(uVar18,CONCAT14(
                                                  uVar18,CONCAT13(uVar18,CONCAT12(uVar18,CONCAT11(
                                                  uVar18,uVar18))))))),1);
            auVar96._0_8_ = auVar120._0_8_ >> 0x10;
            auVar96._8_8_ = auVar133._8_8_ >> 0x10;
            *puVar91 = uVar124;
            auVar117._0_8_ = auVar109._0_8_ >> 0x10;
            auVar117._8_8_ = auVar109._8_8_ >> 0x10;
            puVar91 = (undefined8 *)((long)puVar91 + lVar90);
            if (uVar93 != 0) {
              uVar16 = SIMD_PIECE(auVar117,0);
              NEON_sdot(auVar74,uVar16,1);
              uVar16 = SIMD_PIECE(auVar117,0);
              NEON_sdot(auVar75,uVar16,1);
              uVar16 = SIMD_PIECE(auVar96,0);
              NEON_sdot(auVar76,uVar16,1);
              uVar16 = SIMD_PIECE(auVar96,0);
              NEON_sdot(auVar77,uVar16,1);
              uVar16 = SIMD_PIECE(auVar96,2);
              in_q27 = NEON_sdot(auVar78,uVar16,1);
              uVar16 = SIMD_PIECE(auVar96,2);
              auVar120 = NEON_sdot(auVar79,uVar16,1);
              auVar96._4_4_ = 0;
              auVar96._0_4_ = uVar102;
              auVar96._8_8_ = auVar133._8_8_ >> 0x20;
              auVar121 = NEON_sqrdmulh(in_q27,auVar80,4);
              auVar117._4_4_ = 0;
              auVar117._0_4_ = uVar110;
              auVar117._8_8_ = auVar109._8_8_ >> 0x20;
              auVar120 = NEON_sqrdmulh(auVar120,auVar81,4);
              auVar121 = NEON_sqrshl(auVar121,auVar82,4);
              auVar120 = NEON_sqrshl(auVar120,auVar83,4);
              auVar101._8_8_ = auVar121._8_8_;
              auVar101._0_8_ = NEON_sqxtn(auVar121._0_8_,auVar121,4);
              auVar121 = NEON_sqxtn2(auVar101,auVar120,4);
              auVar25._2_2_ = uVar19;
              auVar25._0_2_ = uVar19;
              auVar25._4_2_ = uVar19;
              auVar25._6_2_ = uVar19;
              auVar25._8_2_ = uVar19;
              auVar25._10_2_ = uVar19;
              auVar25._12_2_ = uVar19;
              auVar25._14_2_ = uVar19;
              auVar121 = NEON_sqadd(auVar121,auVar25,2);
              uVar124 = NEON_sqxtn(auVar121._0_8_,auVar121,2);
              uVar124 = NEON_smax(uVar124,CONCAT17(uVar17,CONCAT16(uVar17,CONCAT15(uVar17,CONCAT14(
                                                  uVar17,CONCAT13(uVar17,CONCAT12(uVar17,CONCAT11(
                                                  uVar17,uVar17))))))),1);
              uVar124 = NEON_smin(uVar124,CONCAT17(uVar18,CONCAT16(uVar18,CONCAT15(uVar18,CONCAT14(
                                                  uVar18,CONCAT13(uVar18,CONCAT12(uVar18,CONCAT11(
                                                  uVar18,uVar18))))))),1);
              *puVar91 = uVar124;
              puVar91 = (undefined8 *)((long)puVar91 + lVar90);
            }
            uVar86 = uVar86 + 4;
            uVar92 = uVar92 - 1;
            uVar93 = uVar93 - 1;
          } while (uVar92 != 0);
        }
      }
      uVar85 = uVar85 + 1;
    } while (uVar85 != uVar13);
  }
  return;
}

