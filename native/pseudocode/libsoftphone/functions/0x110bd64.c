// rea decompile_all
// name: FUN_0110bd64
// address: 0x110bd64
// body: available
// range: 0x110bd64-0x110c78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0110bd64(long *param_1,long param_2,long param_3)

{
  long *plVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  char *local_2b8;
  undefined4 local_2b0;
  undefined *local_2a8;
  undefined4 local_2a0;
  undefined *local_298;
  undefined4 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined *local_258;
  undefined4 local_250;
  char *local_248;
  undefined4 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined *local_208;
  undefined4 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined *local_1c8;
  undefined4 local_1c0;
  undefined *local_1b8;
  undefined4 local_1b0;
  undefined *local_1a8;
  undefined4 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  char *local_168;
  undefined4 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  char *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  undefined *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  long local_78;
  char *local_70;
  undefined4 local_68;
  
  pvVar5 = operator_new(0x30);
  local_70 = "Request";
  local_68 = 7;
                    /* try { // try from 0110bdb0 to 0110bdb7 has its CatchHandler @ 0110c888 */
  local_78 = FUN_0121b4a8(&local_70);
                    /* try { // try from 0110bdbc to 0110bdc7 has its CatchHandler @ 0110c854 */
  FUN_0122c578(pvVar5,&local_78);
  *param_1 = (long)pvVar5;
  if (*(int *)(local_78 + -4) != 0) {
    pvVar5 = (void *)(local_78 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar3 == 1) {
      operator_delete__(pvVar5);
    }
  }
  local_88 = "method";
  local_80 = 6;
                    /* try { // try from 0110be14 to 0110be3b has its CatchHandler @ 0110c8b4 */
  lVar6 = FUN_008ad5b4(*param_1 + 0x20,&local_88);
  local_70 = "ACK";
  local_68 = 3;
  uVar7 = FUN_0121b4a8(&local_70);
  lVar11 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar7;
  if (*(int *)(lVar11 + -4) != 0) {
    pvVar5 = (void *)(lVar11 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar3 == 1) {
      operator_delete__(pvVar5);
    }
  }
  local_90 = 7;
  local_98 = "version";
                    /* try { // try from 0110be88 to 0110beab has its CatchHandler @ 0110c8b0 */
  lVar6 = FUN_008ad5b4(*param_1 + 0x20,&local_98);
  local_68 = 7;
  local_70 = "SIP/2.0";
  uVar7 = FUN_0121b4a8(&local_70);
  lVar11 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar7;
  if (*(int *)(lVar11 + -4) != 0) {
    pvVar5 = (void *)(lVar11 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar3 == 1) {
      operator_delete__(pvVar5);
    }
  }
  lVar6 = param_2 + 0x20;
  local_a8 = &DAT_0029e439;
  local_a0 = 4;
                    /* try { // try from 0110bef4 to 0110beff has its CatchHandler @ 0110c850 */
  lVar11 = FUN_008f6710(lVar6,&local_a8);
  lVar11 = *(long *)(lVar11 + 8);
  if (*(int *)(lVar11 + -4) != 0) {
    FUN_013a0a00(1,lVar11 + -8);
  }
  local_b8 = &DAT_0029e439;
  local_b0 = 4;
                    /* try { // try from 0110bf2c to 0110bf33 has its CatchHandler @ 0110c820 */
  lVar8 = FUN_008ad5b4(*param_1 + 0x20,&local_b8);
  lVar12 = *(long *)(lVar8 + 8);
  *(long *)(lVar8 + 8) = lVar11;
  if (*(int *)(lVar12 + -4) != 0) {
    pvVar5 = (void *)(lVar12 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar3 == 1) {
      operator_delete__(pvVar5);
    }
  }
  local_c0 = 4;
  local_c8 = &DAT_00277c5c;
                    /* try { // try from 0110bf78 to 0110bf83 has its CatchHandler @ 0110c81c */
  lVar11 = FUN_008f6710(lVar6,&local_c8);
  lVar11 = *(long *)(lVar11 + 8);
  if (*(int *)(lVar11 + -4) != 0) {
    FUN_013a0a00(1,lVar11 + -8);
  }
  local_d8 = &DAT_00277c5c;
  local_d0 = 4;
                    /* try { // try from 0110bfb0 to 0110bfb7 has its CatchHandler @ 0110c818 */
  lVar8 = FUN_008ad5b4(*param_1 + 0x20,&local_d8);
  lVar12 = *(long *)(lVar8 + 8);
  *(long *)(lVar8 + 8) = lVar11;
  if (*(int *)(lVar12 + -4) != 0) {
    pvVar5 = (void *)(lVar12 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar3 == 1) {
      operator_delete__(pvVar5);
    }
  }
  local_e8 = "transport";
  local_e0 = 9;
                    /* try { // try from 0110c004 to 0110c00b has its CatchHandler @ 0110c814 */
  lVar11 = FUN_008ad5b4(*param_1 + 0x20,&local_e8);
  local_f8 = "transport";
  local_f0 = 9;
                    /* try { // try from 0110c018 to 0110c023 has its CatchHandler @ 0110c810 */
  lVar8 = FUN_008f6710(lVar6,&local_f8);
  lVar8 = *(long *)(lVar8 + 8);
  if (*(int *)(lVar8 + -4) != 0) {
    FUN_013a0a00(1,lVar8 + -8);
  }
  lVar12 = *(long *)(lVar11 + 8);
  *(long *)(lVar11 + 8) = lVar8;
  if (*(int *)(lVar12 + -4) != 0) {
    pvVar5 = (void *)(lVar12 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar3 == 1) {
      operator_delete__(pvVar5);
    }
  }
  if (*(int *)(*(long *)(lVar11 + 8) + -4) == 0) {
    local_108 = "transport";
    local_100 = 9;
                    /* try { // try from 0110c73c to 0110c743 has its CatchHandler @ 0110c790 */
    lVar8 = FUN_008f6710(param_3 + 0x20,&local_108);
    lVar8 = *(long *)(lVar8 + 8);
    if (*(int *)(lVar8 + -4) != 0) {
      FUN_013a0a00(1,lVar8 + -8);
    }
    lVar12 = *(long *)(lVar11 + 8);
    *(long *)(lVar11 + 8) = lVar8;
    if (*(int *)(lVar12 + -4) != 0) {
      pvVar5 = (void *)(lVar12 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar3 == 1) {
        operator_delete__(pvVar5);
      }
    }
  }
  local_118 = "Headers";
  local_110 = 7;
                    /* try { // try from 0110c094 to 0110c09b has its CatchHandler @ 0110c80c */
  lVar11 = FUN_0081a9b4(*param_1 + 0x10,&local_118);
  local_70 = "Headers";
  local_68 = 7;
                    /* try { // try from 0110c0ac to 0110c0cf has its CatchHandler @ 0110c8a4 */
  uVar4 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_70,0xffffffff);
  if (((int)uVar4 < 0) ||
     (lVar8 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar4 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  local_70 = "Headers";
  local_68 = 7;
                    /* try { // try from 0110c0e4 to 0110c107 has its CatchHandler @ 0110c8a0 */
  uVar4 = FUN_0122bc3c((long *)(param_3 + 0x10),&local_70,0xffffffff);
  if (((int)uVar4 < 0) ||
     (lVar12 = *(long *)(*(long *)(param_3 + 0x10) + (ulong)uVar4 * 8), lVar12 == 0)) {
    lVar12 = FUN_0122c33c();
  }
  lVar11 = lVar11 + 0x10;
  local_128 = "Max-Forwards";
  local_120 = 0xc;
                    /* try { // try from 0110c124 to 0110c14f has its CatchHandler @ 0110c8ac */
  lVar9 = FUN_0081a9b4(lVar11,&local_128);
  local_70 = "70";
  local_68 = 2;
  uVar7 = FUN_0121b4a8(&local_70);
  lVar13 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar7;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar5 = (void *)(lVar13 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar3 == 1) {
      operator_delete__(pvVar5);
    }
  }
  plVar1 = (long *)(lVar8 + 0x10);
  local_70 = "Call-ID";
  local_68 = 7;
                    /* try { // try from 0110c198 to 0110c1c7 has its CatchHandler @ 0110c8c8 */
  uVar4 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if ((int)uVar4 < 0) {
LAB_0110c1b8:
    lVar8 = FUN_0122c33c();
  }
  else {
    lVar8 = *(long *)(*plVar1 + (ulong)uVar4 * 8);
    if (lVar8 == 0) goto LAB_0110c1b8;
  }
  FUN_0122c3d4(&local_158,lVar8);
  local_168 = "Call-ID";
  local_160 = 7;
                    /* try { // try from 0110c1d4 to 0110c1df has its CatchHandler @ 0110c7fc */
  puVar10 = (undefined8 *)FUN_0081a9b4(lVar11,&local_168);
  uVar7 = *puVar10;
  uVar2 = puVar10[1];
  *puVar10 = local_158;
  uVar14 = puVar10[2];
  uVar16 = puVar10[3];
  uVar15 = puVar10[4];
  puVar10[1] = local_150;
  puVar10[2] = local_148;
  *(undefined4 *)(puVar10 + 3) = (undefined4)local_140;
  *(undefined4 *)((long)puVar10 + 0x1c) = local_140._4_4_;
  uVar17 = puVar10[5];
  puVar10[4] = local_138;
  *(undefined4 *)(puVar10 + 5) = (undefined4)local_130;
  *(undefined4 *)((long)puVar10 + 0x2c) = local_130._4_4_;
  local_158 = uVar7;
  local_150 = uVar2;
  local_148 = uVar14;
  local_140 = uVar16;
  local_138 = uVar15;
  local_130 = uVar17;
  FUN_0122c6f4(&local_158);
  local_68 = 4;
  local_70 = "From";
                    /* try { // try from 0110c264 to 0110c293 has its CatchHandler @ 0110c8c4 */
  uVar4 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if ((int)uVar4 < 0) {
LAB_0110c284:
    lVar8 = FUN_0122c33c();
  }
  else {
    lVar8 = *(long *)(*plVar1 + (ulong)uVar4 * 8);
    if (lVar8 == 0) goto LAB_0110c284;
  }
  FUN_0122c3d4(&local_198,lVar8);
  local_1a8 = &DAT_0027ede6;
  local_1a0 = 4;
                    /* try { // try from 0110c2a0 to 0110c2ab has its CatchHandler @ 0110c7ec */
  puVar10 = (undefined8 *)FUN_0081a9b4(lVar11,&local_1a8);
  uVar7 = *puVar10;
  uVar2 = puVar10[1];
  *puVar10 = local_198;
  uVar14 = puVar10[2];
  uVar16 = puVar10[3];
  uVar15 = puVar10[4];
  puVar10[1] = local_190;
  puVar10[2] = local_188;
  *(undefined4 *)(puVar10 + 3) = (undefined4)local_180;
  *(undefined4 *)((long)puVar10 + 0x1c) = local_180._4_4_;
  uVar17 = puVar10[5];
  puVar10[4] = local_178;
  *(undefined4 *)(puVar10 + 5) = (undefined4)local_170;
  *(undefined4 *)((long)puVar10 + 0x2c) = local_170._4_4_;
  local_198 = uVar7;
  local_190 = uVar2;
  local_188 = uVar14;
  local_180 = uVar16;
  local_178 = uVar15;
  local_170 = uVar17;
  FUN_0122c6f4(&local_198);
  local_1b0 = 3;
  local_1b8 = &DAT_0028a69f;
                    /* try { // try from 0110c330 to 0110c33b has its CatchHandler @ 0110c7e8 */
  lVar6 = FUN_008f6710(lVar6,&local_1b8);
  lVar6 = *(long *)(lVar6 + 8);
  if (*(int *)(lVar6 + -4) != 0) {
    FUN_013a0a00(1,lVar6 + -8);
  }
  local_1c8 = &DAT_0028a69f;
  local_1c0 = 3;
                    /* try { // try from 0110c368 to 0110c36f has its CatchHandler @ 0110c7d4 */
  lVar8 = FUN_008ad5b4(*param_1 + 0x20,&local_1c8);
  lVar9 = *(long *)(lVar8 + 8);
  *(long *)(lVar8 + 8) = lVar6;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar5 = (void *)(lVar9 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar3 == 1) {
      operator_delete__(pvVar5);
    }
  }
  local_70 = "To";
  local_68 = 2;
                    /* try { // try from 0110c3b8 to 0110c3e7 has its CatchHandler @ 0110c8c0 */
  uVar4 = FUN_0122bc3c((long *)(lVar12 + 0x10),&local_70,0xffffffff);
  if ((int)uVar4 < 0) {
LAB_0110c3d8:
    lVar6 = FUN_0122c33c();
  }
  else {
    lVar6 = *(long *)(*(long *)(lVar12 + 0x10) + (ulong)uVar4 * 8);
    if (lVar6 == 0) goto LAB_0110c3d8;
  }
  FUN_0122c3d4(&local_1f8,lVar6);
  local_208 = &DAT_0027ef35;
  local_200 = 2;
                    /* try { // try from 0110c3f4 to 0110c3ff has its CatchHandler @ 0110c7c4 */
  puVar10 = (undefined8 *)FUN_0081a9b4(lVar11,&local_208);
  uVar7 = *puVar10;
  uVar2 = puVar10[1];
  *puVar10 = local_1f8;
  uVar14 = puVar10[2];
  uVar16 = puVar10[3];
  uVar15 = puVar10[4];
  puVar10[1] = local_1f0;
  puVar10[2] = local_1e8;
  *(undefined4 *)(puVar10 + 3) = (undefined4)local_1e0;
  *(undefined4 *)((long)puVar10 + 0x1c) = local_1e0._4_4_;
  uVar17 = puVar10[5];
  puVar10[4] = local_1d8;
  *(undefined4 *)(puVar10 + 5) = (undefined4)local_1d0;
  *(undefined4 *)((long)puVar10 + 0x2c) = local_1d0._4_4_;
  local_1f8 = uVar7;
  local_1f0 = uVar2;
  local_1e8 = uVar14;
  local_1e0 = uVar16;
  local_1d8 = uVar15;
  local_1d0 = uVar17;
  FUN_0122c6f4(&local_1f8);
  local_68 = 8;
  local_70 = "Via-List";
                    /* try { // try from 0110c484 to 0110c4a7 has its CatchHandler @ 0110c89c */
  uVar4 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_70 = "Via";
  local_68 = 3;
                    /* try { // try from 0110c4c0 to 0110c4ef has its CatchHandler @ 0110c8bc */
  uVar4 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_70,0xffffffff);
  if ((int)uVar4 < 0) {
LAB_0110c4e0:
    lVar6 = FUN_0122c33c();
  }
  else {
    lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar4 * 8);
    if (lVar6 == 0) goto LAB_0110c4e0;
  }
  FUN_0122c3d4(&local_238,lVar6);
  local_248 = "Via-List";
  local_240 = 8;
                    /* try { // try from 0110c4fc to 0110c507 has its CatchHandler @ 0110c7b4 */
  lVar6 = FUN_0081a9b4(lVar11,&local_248);
  local_258 = &DAT_00273bb5;
  local_250 = 3;
                    /* try { // try from 0110c518 to 0110c51f has its CatchHandler @ 0110c7b0 */
  puVar10 = (undefined8 *)FUN_0081a9b4(lVar6 + 0x10,&local_258);
  uVar7 = *puVar10;
  uVar2 = puVar10[1];
  *puVar10 = local_238;
  uVar14 = puVar10[2];
  uVar16 = puVar10[3];
  uVar15 = puVar10[4];
  puVar10[1] = local_230;
  puVar10[2] = local_228;
  *(undefined4 *)(puVar10 + 3) = (undefined4)local_220;
  *(undefined4 *)((long)puVar10 + 0x1c) = local_220._4_4_;
  uVar17 = puVar10[5];
  puVar10[4] = local_218;
  *(undefined4 *)(puVar10 + 5) = (undefined4)local_210;
  *(undefined4 *)((long)puVar10 + 0x2c) = local_210._4_4_;
  local_238 = uVar7;
  local_230 = uVar2;
  local_228 = uVar14;
  local_220 = uVar16;
  local_218 = uVar15;
  local_210 = uVar17;
  FUN_0122c6f4(&local_238);
  local_68 = 4;
  local_70 = "CSeq";
                    /* try { // try from 0110c5a4 to 0110c5d3 has its CatchHandler @ 0110c8b8 */
  uVar4 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (-1 < (int)uVar4) {
    lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8);
    if (lVar6 != 0) goto LAB_0110c5cc;
  }
  lVar6 = FUN_0122c33c();
LAB_0110c5cc:
  FUN_0122c3d4(&local_288,lVar6);
  local_298 = &DAT_002caaa5;
  local_290 = 4;
                    /* try { // try from 0110c5e0 to 0110c5eb has its CatchHandler @ 0110c7a0 */
  puVar10 = (undefined8 *)FUN_0081a9b4(lVar11,&local_298);
  uVar7 = *puVar10;
  uVar2 = puVar10[1];
  *puVar10 = local_288;
  uVar14 = puVar10[2];
  uVar16 = puVar10[3];
  uVar15 = puVar10[4];
  puVar10[1] = local_280;
  puVar10[2] = local_278;
  *(undefined4 *)(puVar10 + 3) = (undefined4)local_270;
  *(undefined4 *)((long)puVar10 + 0x1c) = local_270._4_4_;
  uVar17 = puVar10[5];
  puVar10[4] = local_268;
  *(undefined4 *)(puVar10 + 5) = (undefined4)local_260;
  *(undefined4 *)((long)puVar10 + 0x2c) = local_260._4_4_;
  local_288 = uVar7;
  local_280 = uVar2;
  local_278 = uVar14;
  local_270 = uVar16;
  local_268 = uVar15;
  local_260 = uVar17;
  FUN_0122c6f4(&local_288);
  local_2a8 = &DAT_002caaa5;
  local_2a0 = 4;
                    /* try { // try from 0110c664 to 0110c66f has its CatchHandler @ 0110c79c */
  lVar6 = FUN_0081a9b4(lVar11,&local_2a8);
  local_2b8 = "method";
  local_2b0 = 6;
                    /* try { // try from 0110c680 to 0110c69f has its CatchHandler @ 0110c8a8 */
  lVar6 = FUN_008ad5b4(lVar6 + 0x20,&local_2b8);
  local_70 = "ACK";
  local_68 = 3;
  uVar7 = FUN_0121b4a8(&local_70);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar7;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar5 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar3 == 1) {
      operator_delete__(pvVar5);
    }
  }
  local_68 = 10;
  local_70 = "Route-List";
                    /* try { // try from 0110c6e4 to 0110c6f3 has its CatchHandler @ 0110c798 */
  uVar4 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (-1 < (int)uVar4) {
    if (*(long *)(*plVar1 + (ulong)uVar4 * 8) != 0) {
                    /* try { // try from 0110c704 to 0110c70b has its CatchHandler @ 0110c794 */
      FUN_0122b374(lVar11);
    }
  }
  return;
}

