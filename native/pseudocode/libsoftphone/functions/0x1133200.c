// rea decompile_all
// name: FUN_01133200
// address: 0x1133200
// body: available
// range: 0x1133200-0x1133b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01133200(long *param_1,long param_2,long param_3)

{
  long *plVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  void *pvVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  char *local_2b8;
  undefined4 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  char *local_278;
  undefined4 local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  char *local_238;
  undefined4 local_230;
  undefined *local_228;
  undefined4 local_220;
  char *local_218;
  undefined4 local_210;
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
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined *local_188;
  undefined4 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  char *local_148;
  undefined4 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined *local_108;
  undefined4 local_100;
  undefined *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  undefined *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  long local_68;
  char *local_60;
  undefined4 local_58;
  
  uVar4 = *(uint *)(param_2 + 0x1b0);
  *param_1 = 0;
  if (uVar4 == 0) {
    uVar16 = 0;
LAB_0113325c:
    if ((uint)uVar16 != uVar4) {
                    /* try { // try from 01133264 to 0113326b has its CatchHandler @ 01133c54 */
      pvVar5 = operator_new(0x30);
      local_60 = "Request";
      local_58 = 7;
                    /* try { // try from 01133284 to 0113328b has its CatchHandler @ 01133c44 */
      local_68 = FUN_0121b4a8(&local_60);
                    /* try { // try from 01133290 to 0113329b has its CatchHandler @ 01133c10 */
      FUN_0122c578(pvVar5,&local_68);
      if (*(int *)(local_68 + -4) != 0) {
        pvVar15 = (void *)(local_68 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar15);
        if (iVar3 == 1) {
          operator_delete__(pvVar15);
        }
      }
      pvVar15 = (void *)*param_1;
      *param_1 = (long)pvVar5;
      if ((pvVar15 != pvVar5) && (pvVar15 != (void *)0x0)) {
        FUN_0122c6f4(pvVar15);
        operator_delete(pvVar15);
      }
      lVar17 = *(long *)(*(long *)(param_2 + 0x1a8) + (long)(int)(uint)uVar16 * 8);
      local_60 = "Headers";
      local_58 = 7;
      plVar1 = (long *)(lVar17 + 0x28);
                    /* try { // try from 0113330c to 0113332f has its CatchHandler @ 01133c58 */
      uVar4 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
      if (((int)uVar4 < 0) || (lVar14 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar14 == 0)) {
        lVar14 = FUN_0122c33c();
      }
      local_78 = "Headers";
      local_70 = 7;
                    /* try { // try from 01133344 to 0113334b has its CatchHandler @ 01133c0c */
      lVar6 = FUN_0081a9b4((long)pvVar5 + 0x10,&local_78);
      local_80 = 6;
      local_88 = "method";
                    /* try { // try from 01133368 to 0113338b has its CatchHandler @ 01133c5c */
      lVar7 = FUN_008ad5b4((long)pvVar5 + 0x20,&local_88);
      local_58 = 6;
      local_60 = "CANCEL";
      uVar8 = FUN_0121b4a8(&local_60);
      lVar10 = *(long *)(lVar7 + 8);
      *(undefined8 *)(lVar7 + 8) = uVar8;
      if (*(int *)(lVar10 + -4) != 0) {
        pvVar5 = (void *)(lVar10 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
        if (iVar3 == 1) {
          operator_delete__(pvVar5);
        }
      }
      lVar17 = lVar17 + 0x38;
      local_98 = &DAT_0029e439;
      local_90 = 4;
                    /* try { // try from 011333d4 to 011333df has its CatchHandler @ 01133c08 */
      lVar7 = FUN_008f6710(lVar17,&local_98);
      lVar7 = *(long *)(lVar7 + 8);
      if (*(int *)(lVar7 + -4) != 0) {
        FUN_013a0a00(1,lVar7 + -8);
      }
      local_a8 = &DAT_0029e439;
      local_a0 = 4;
                    /* try { // try from 0113340c to 01133413 has its CatchHandler @ 01133bd8 */
      lVar10 = FUN_008ad5b4(*param_1 + 0x20,&local_a8);
      lVar11 = *(long *)(lVar10 + 8);
      *(long *)(lVar10 + 8) = lVar7;
      if (*(int *)(lVar11 + -4) != 0) {
        pvVar5 = (void *)(lVar11 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
        if (iVar3 == 1) {
          operator_delete__(pvVar5);
        }
      }
      local_b0 = 4;
      local_b8 = &DAT_00277c5c;
                    /* try { // try from 01133458 to 01133463 has its CatchHandler @ 01133bd4 */
      lVar7 = FUN_008f6710(lVar17,&local_b8);
      lVar7 = *(long *)(lVar7 + 8);
      if (*(int *)(lVar7 + -4) != 0) {
        FUN_013a0a00(1,lVar7 + -8);
      }
      local_c8 = &DAT_00277c5c;
      local_c0 = 4;
                    /* try { // try from 01133490 to 01133497 has its CatchHandler @ 01133bd0 */
      lVar10 = FUN_008ad5b4(*param_1 + 0x20,&local_c8);
      lVar11 = *(long *)(lVar10 + 8);
      *(long *)(lVar10 + 8) = lVar7;
      if (*(int *)(lVar11 + -4) != 0) {
        pvVar5 = (void *)(lVar11 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
        if (iVar3 == 1) {
          operator_delete__(pvVar5);
        }
      }
      local_d0 = 9;
      local_d8 = "transport";
                    /* try { // try from 011334dc to 011334e7 has its CatchHandler @ 01133bcc */
      lVar7 = FUN_008f6710(lVar17,&local_d8);
      lVar7 = *(long *)(lVar7 + 8);
      if (*(int *)(lVar7 + -4) != 0) {
        FUN_013a0a00(1,lVar7 + -8);
      }
      local_e8 = "transport";
      local_e0 = 9;
                    /* try { // try from 01133514 to 0113351b has its CatchHandler @ 01133bc8 */
      lVar10 = FUN_008ad5b4(*param_1 + 0x20,&local_e8);
      lVar11 = *(long *)(lVar10 + 8);
      *(long *)(lVar10 + 8) = lVar7;
      if (*(int *)(lVar11 + -4) != 0) {
        pvVar5 = (void *)(lVar11 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
        if (iVar3 == 1) {
          operator_delete__(pvVar5);
        }
      }
      local_f0 = 3;
      local_f8 = &DAT_0028a69f;
                    /* try { // try from 01133560 to 0113356b has its CatchHandler @ 01133bc4 */
      lVar17 = FUN_008f6710(lVar17,&local_f8);
      lVar17 = *(long *)(lVar17 + 8);
      if (*(int *)(lVar17 + -4) != 0) {
        FUN_013a0a00(1,lVar17 + -8);
      }
      local_108 = &DAT_0028a69f;
      local_100 = 3;
                    /* try { // try from 01133598 to 0113359f has its CatchHandler @ 01133bb0 */
      lVar7 = FUN_008ad5b4(*param_1 + 0x20,&local_108);
      lVar10 = *(long *)(lVar7 + 8);
      *(long *)(lVar7 + 8) = lVar17;
      if (*(int *)(lVar10 + -4) != 0) {
        pvVar5 = (void *)(lVar10 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
        if (iVar3 == 1) {
          operator_delete__(pvVar5);
        }
      }
      plVar1 = (long *)(lVar14 + 0x10);
      local_60 = "Call-ID";
      local_58 = 7;
                    /* try { // try from 011335e8 to 01133617 has its CatchHandler @ 01133c70 */
      uVar4 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
      if (((int)uVar4 < 0) || (lVar17 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar17 == 0)) {
        lVar17 = FUN_0122c33c();
      }
      FUN_0122c3d4(&local_138,lVar17);
      lVar6 = lVar6 + 0x10;
      local_148 = "Call-ID";
      local_140 = 7;
                    /* try { // try from 01133628 to 01133633 has its CatchHandler @ 01133ba0 */
      puVar9 = (undefined8 *)FUN_0081a9b4(lVar6,&local_148);
      uVar8 = *puVar9;
      uVar2 = puVar9[1];
      *puVar9 = local_138;
      uVar12 = puVar9[2];
      uVar18 = puVar9[3];
      uVar13 = puVar9[4];
      puVar9[1] = local_130;
      puVar9[2] = local_128;
      *(undefined4 *)(puVar9 + 3) = (undefined4)local_120;
      *(undefined4 *)((long)puVar9 + 0x1c) = local_120._4_4_;
      uVar19 = puVar9[5];
      puVar9[4] = local_118;
      *(undefined4 *)(puVar9 + 5) = (undefined4)local_110;
      *(undefined4 *)((long)puVar9 + 0x2c) = local_110._4_4_;
      local_138 = uVar8;
      local_130 = uVar2;
      local_128 = uVar12;
      local_120 = uVar18;
      local_118 = uVar13;
      local_110 = uVar19;
      FUN_0122c6f4(&local_138);
      local_58 = 2;
      local_60 = "To";
                    /* try { // try from 011336b8 to 011336e7 has its CatchHandler @ 01133c6c */
      uVar4 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
      if (((int)uVar4 < 0) || (lVar17 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar17 == 0)) {
        lVar17 = FUN_0122c33c();
      }
      FUN_0122c3d4(&local_178,lVar17);
      local_188 = &DAT_0027ef35;
      local_180 = 2;
                    /* try { // try from 011336f4 to 011336ff has its CatchHandler @ 01133b94 */
      puVar9 = (undefined8 *)FUN_0081a9b4(lVar6,&local_188);
      uVar8 = *puVar9;
      uVar2 = puVar9[1];
      *puVar9 = local_178;
      uVar12 = puVar9[2];
      uVar18 = puVar9[3];
      uVar13 = puVar9[4];
      puVar9[1] = local_170;
      puVar9[2] = local_168;
      *(undefined4 *)(puVar9 + 3) = (undefined4)local_160;
      *(undefined4 *)((long)puVar9 + 0x1c) = local_160._4_4_;
      uVar19 = puVar9[5];
      puVar9[4] = local_158;
      *(undefined4 *)(puVar9 + 5) = (undefined4)local_150;
      *(undefined4 *)((long)puVar9 + 0x2c) = local_150._4_4_;
      local_178 = uVar8;
      local_170 = uVar2;
      local_168 = uVar12;
      local_160 = uVar18;
      local_158 = uVar13;
      local_150 = uVar19;
      FUN_0122c6f4(&local_178);
      local_58 = 4;
      local_60 = "From";
                    /* try { // try from 01133784 to 011337b3 has its CatchHandler @ 01133c68 */
      uVar4 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
      if (((int)uVar4 < 0) || (lVar17 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar17 == 0)) {
        lVar17 = FUN_0122c33c();
      }
      FUN_0122c3d4(&local_1b8,lVar17);
      local_1c8 = &DAT_0027ede6;
      local_1c0 = 4;
                    /* try { // try from 011337c0 to 011337cb has its CatchHandler @ 01133b88 */
      puVar9 = (undefined8 *)FUN_0081a9b4(lVar6,&local_1c8);
      uVar8 = *puVar9;
      uVar2 = puVar9[1];
      *puVar9 = local_1b8;
      uVar12 = puVar9[2];
      uVar18 = puVar9[3];
      uVar13 = puVar9[4];
      puVar9[1] = local_1b0;
      puVar9[2] = local_1a8;
      *(undefined4 *)(puVar9 + 3) = (undefined4)local_1a0;
      *(undefined4 *)((long)puVar9 + 0x1c) = local_1a0._4_4_;
      uVar19 = puVar9[5];
      puVar9[4] = local_198;
      *(undefined4 *)(puVar9 + 5) = (undefined4)local_190;
      *(undefined4 *)((long)puVar9 + 0x2c) = local_190._4_4_;
      local_1b8 = uVar8;
      local_1b0 = uVar2;
      local_1a8 = uVar12;
      local_1a0 = uVar18;
      local_198 = uVar13;
      local_190 = uVar19;
      FUN_0122c6f4(&local_1b8);
      local_58 = 4;
      local_60 = "CSeq";
                    /* try { // try from 0113384c to 0113387b has its CatchHandler @ 01133c64 */
      uVar4 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
      if (((int)uVar4 < 0) || (lVar17 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar17 == 0)) {
        lVar17 = FUN_0122c33c();
      }
      FUN_0122c3d4(&local_1f8,lVar17);
      local_208 = &DAT_002caaa5;
      local_200 = 4;
                    /* try { // try from 01133888 to 01133893 has its CatchHandler @ 01133b7c */
      puVar9 = (undefined8 *)FUN_0081a9b4(lVar6,&local_208);
      uVar8 = *puVar9;
      uVar2 = puVar9[1];
      *puVar9 = local_1f8;
      uVar12 = puVar9[2];
      uVar18 = puVar9[3];
      uVar13 = puVar9[4];
      puVar9[1] = local_1f0;
      puVar9[2] = local_1e8;
      *(undefined4 *)(puVar9 + 3) = (undefined4)local_1e0;
      *(undefined4 *)((long)puVar9 + 0x1c) = local_1e0._4_4_;
      uVar19 = puVar9[5];
      puVar9[4] = local_1d8;
      *(undefined4 *)(puVar9 + 5) = (undefined4)local_1d0;
      *(undefined4 *)((long)puVar9 + 0x2c) = local_1d0._4_4_;
      local_1f8 = uVar8;
      local_1f0 = uVar2;
      local_1e8 = uVar12;
      local_1e0 = uVar18;
      local_1d8 = uVar13;
      local_1d0 = uVar19;
      FUN_0122c6f4(&local_1f8);
      local_218 = "method";
      local_210 = 6;
                    /* try { // try from 01133918 to 0113391f has its CatchHandler @ 01133b78 */
      lVar17 = FUN_008ad5b4(*param_1 + 0x20,&local_218);
      lVar17 = *(long *)(lVar17 + 8);
      if (*(int *)(lVar17 + -4) != 0) {
        FUN_013a0a00(1,lVar17 + -8);
      }
      local_228 = &DAT_002caaa5;
      local_220 = 4;
                    /* try { // try from 01133944 to 0113394f has its CatchHandler @ 01133b68 */
      lVar14 = FUN_0081a9b4(lVar6,&local_228);
      local_238 = "method";
      local_230 = 6;
                    /* try { // try from 01133960 to 01133967 has its CatchHandler @ 01133b64 */
      lVar14 = FUN_008ad5b4(lVar14 + 0x20,&local_238);
      lVar7 = *(long *)(lVar14 + 8);
      *(long *)(lVar14 + 8) = lVar17;
      if (*(int *)(lVar7 + -4) != 0) {
        pvVar5 = (void *)(lVar7 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
        if (iVar3 == 1) {
          operator_delete__(pvVar5);
        }
      }
      local_58 = 8;
      local_60 = "Via-List";
                    /* try { // try from 011339ac to 011339db has its CatchHandler @ 01133c60 */
      uVar4 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
      if (((int)uVar4 < 0) || (lVar17 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar17 == 0)) {
        lVar17 = FUN_0122c33c();
      }
      FUN_0122c3d4(&local_268,lVar17);
      local_278 = "Via-List";
      local_270 = 8;
                    /* try { // try from 011339e8 to 011339f3 has its CatchHandler @ 01133b58 */
      puVar9 = (undefined8 *)FUN_0081a9b4(lVar6,&local_278);
      uVar8 = *puVar9;
      uVar2 = puVar9[1];
      *puVar9 = local_268;
      uVar12 = puVar9[2];
      uVar18 = puVar9[3];
      uVar13 = puVar9[4];
      puVar9[1] = local_260;
      puVar9[2] = local_258;
      *(undefined4 *)(puVar9 + 3) = (undefined4)local_250;
      *(undefined4 *)((long)puVar9 + 0x1c) = local_250._4_4_;
      uVar19 = puVar9[5];
      puVar9[4] = local_248;
      *(undefined4 *)(puVar9 + 5) = (undefined4)local_240;
      *(undefined4 *)((long)puVar9 + 0x2c) = local_240._4_4_;
      local_268 = uVar8;
      local_260 = uVar2;
      local_258 = uVar12;
      local_250 = uVar18;
      local_248 = uVar13;
      local_240 = uVar19;
      FUN_0122c6f4(&local_268);
      local_58 = 10;
      local_60 = "Route-List";
                    /* try { // try from 01133a78 to 01133a87 has its CatchHandler @ 01133b54 */
      uVar4 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
      if ((-1 < (int)uVar4) && (*(long *)(*plVar1 + (ulong)uVar4 * 8) != 0)) {
                    /* try { // try from 01133a98 to 01133a9f has its CatchHandler @ 01133b50 */
        FUN_0122c3d4(&local_2a8);
        local_2b8 = "Route-List";
        local_2b0 = 10;
                    /* try { // try from 01133aac to 01133ab7 has its CatchHandler @ 01133b44 */
        puVar9 = (undefined8 *)FUN_0081a9b4(lVar6,&local_2b8);
        uVar8 = *puVar9;
        uVar2 = puVar9[1];
        *puVar9 = local_2a8;
        uVar12 = puVar9[2];
        uVar18 = puVar9[3];
        uVar13 = puVar9[4];
        puVar9[1] = local_2a0;
        puVar9[2] = local_298;
        *(undefined4 *)(puVar9 + 3) = (undefined4)local_290;
        *(undefined4 *)((long)puVar9 + 0x1c) = local_290._4_4_;
        uVar19 = puVar9[5];
        puVar9[4] = local_288;
        *(undefined4 *)(puVar9 + 5) = (undefined4)local_280;
        *(undefined4 *)((long)puVar9 + 0x2c) = local_280._4_4_;
        local_2a8 = uVar8;
        local_2a0 = uVar2;
        local_298 = uVar12;
        local_290 = uVar18;
        local_288 = uVar13;
        local_280 = uVar19;
        FUN_0122c6f4(&local_2a8);
      }
    }
  }
  else {
    uVar16 = 0;
    do {
      if (*(long *)(*(long *)(*(long *)(param_2 + 0x1a8) + uVar16 * 8) + 0x10) == param_3)
      goto LAB_0113325c;
      uVar16 = uVar16 + 1;
    } while (uVar4 != uVar16);
  }
  return;
}

