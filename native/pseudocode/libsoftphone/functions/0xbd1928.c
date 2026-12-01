// rea decompile_all
// name: FUN_00bd1928
// address: 0xbd1928
// body: available
// range: 0xbd1928-0xbd216b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bd1928(long param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  byte *pbVar16;
  ulong uVar17;
  ulong uVar18;
  void *pvVar19;
  long lVar20;
  char *pcVar21;
  undefined **ppuVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  short sVar55;
  undefined4 uVar56;
  short sVar59;
  short sVar60;
  short sVar61;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  short sVar62;
  undefined4 uVar63;
  short sVar66;
  short sVar67;
  short sVar68;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  char *local_198;
  undefined4 local_190;
  char *local_188;
  undefined4 local_180;
  char *local_168;
  undefined4 local_160;
  undefined *local_158;
  undefined4 local_150;
  undefined *local_148;
  undefined4 local_140;
  undefined *local_138;
  undefined4 local_130;
  undefined *local_128;
  undefined4 local_120;
  undefined4 *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  undefined1 auStack_f8 [16];
  long local_e8;
  ulong local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  long local_a8;
  ulong local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined **local_88;
  int local_80;
  
  plVar11 = (long *)(param_1 + 0x10);
  local_b0 = 0xc;
  local_b8 = "doNotDisturb";
  uVar5 = FUN_0122bc3c(plVar11,&local_b8,0xffffffff);
  if (((-1 < (int)uVar5) && (lVar20 = *(long *)(*plVar11 + (ulong)uVar5 * 8), lVar20 != 0)) &&
     (*(int *)(*(long *)(lVar20 + 8) + -4) != 0)) {
    FUN_0122c3b8(&local_b8);
    puVar10 = *(undefined4 **)(lVar20 + 8);
    local_c8 = &DAT_002bc31a;
    if (puVar10 != (undefined4 *)0x0) {
      local_c8 = puVar10;
    }
    local_c0 = puVar10[-1];
                    /* try { // try from 00bd19bc to 00bd19cb has its CatchHandler @ 00bd220c */
    uVar7 = FUN_01229028(&local_b8,&local_c8,0);
    if ((uVar7 & 1) != 0) {
      local_188 = "doNotDisturb";
      local_180 = 0xc;
                    /* try { // try from 00bd19dc to 00bd19e3 has its CatchHandler @ 00bd2204 */
      local_88 = (undefined **)FUN_0121b4a8(&local_188);
                    /* try { // try from 00bd19e8 to 00bd19f3 has its CatchHandler @ 00bd21d0 */
      FUN_0122c578(auStack_f8,&local_88);
      if (*(int *)((long)local_88 + -4) != 0) {
        ppuVar22 = local_88 + -1;
        iVar6 = FUN_013a0a00(0xffffffff,ppuVar22);
        if (iVar6 == 1) {
          operator_delete__(ppuVar22);
        }
      }
      uVar3 = local_d0;
      uVar9 = local_d8;
      uVar7 = local_e0;
      lVar20 = local_e8;
      local_108 = "doNotDisturb";
      local_d8 = local_98;
      local_98 = uVar9;
      local_d0 = local_90;
      local_90 = uVar3;
      local_e8 = local_a8;
      local_a8 = lVar20;
      local_e0 = local_a0;
      local_a0 = uVar7;
      local_100 = 0xc;
                    /* try { // try from 00bd1a6c to 00bd1a73 has its CatchHandler @ 00bd21cc */
      FUN_008fa174(&local_188);
      local_88 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd1a80 to 00bd1a93 has its CatchHandler @ 00bd2198 */
      FUN_00999744(param_1,&local_108,&local_188,&local_88);
      if (*(int *)(local_188 + -4) != 0) {
        pcVar21 = local_188 + -8;
        iVar6 = FUN_013a0a00(0xffffffff,pcVar21);
        if (iVar6 == 1) {
          operator_delete__(pcVar21);
        }
      }
                    /* try { // try from 00bd1ac0 to 00bd1ac7 has its CatchHandler @ 00bd2194 */
      FUN_008fa174(&local_188);
      local_88 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd1acc to 00bd1adf has its CatchHandler @ 00bd2190 */
      FUN_00999578(param_1,auStack_f8,&local_188,&local_88);
      if (*(int *)(local_188 + -4) != 0) {
        pcVar21 = local_188 + -8;
        iVar6 = FUN_013a0a00(0xffffffff,pcVar21);
        if (iVar6 == 1) {
          operator_delete__(pcVar21);
        }
      }
      FUN_0122c6f4(auStack_f8);
    }
    FUN_0122c6f4(&local_b8);
  }
  local_b0 = 0xb;
  local_b8 = "officeHours";
  uVar5 = FUN_0122bc3c(plVar11,&local_b8,0xffffffff);
  if (((-1 < (int)uVar5) && (lVar20 = *(long *)(*plVar11 + (ulong)uVar5 * 8), lVar20 != 0)) &&
     (*(int *)(*(long *)(lVar20 + 8) + -4) != 0)) {
    FUN_0122c3b8(&local_b8);
    puVar10 = *(undefined4 **)(lVar20 + 8);
    local_118 = &DAT_002bc31a;
    if (puVar10 != (undefined4 *)0x0) {
      local_118 = puVar10;
    }
    local_110 = puVar10[-1];
                    /* try { // try from 00bd1b84 to 00bd1b93 has its CatchHandler @ 00bd2208 */
    uVar7 = FUN_01229028(&local_b8,&local_118,0);
    if ((uVar7 & 1) != 0) {
      local_188 = "doNotDisturb";
      local_180 = 0xc;
                    /* try { // try from 00bd1ba4 to 00bd1bab has its CatchHandler @ 00bd218c */
      local_88 = (undefined **)FUN_0121b4a8(&local_188);
                    /* try { // try from 00bd1bb0 to 00bd1bbb has its CatchHandler @ 00bd2188 */
      FUN_0122c578(auStack_f8,&local_88);
      if (*(int *)((long)local_88 + -4) != 0) {
        ppuVar22 = local_88 + -1;
        iVar6 = FUN_013a0a00(0xffffffff,ppuVar22);
        if (iVar6 == 1) {
          operator_delete__(ppuVar22);
        }
      }
      uVar3 = local_98;
      uVar4 = local_a0;
      lVar20 = local_a8;
      uVar9 = local_d0;
      uVar7 = local_e0;
      local_98 = local_d8;
      local_d8 = uVar3;
      local_d0 = local_90;
      iVar6 = (int)local_a0;
      local_e0 = local_a0;
      local_a8 = local_e8;
      local_90 = uVar9;
      local_e8 = lVar20;
      local_a0 = uVar7;
      if (iVar6 != 0) {
        uVar7 = 0;
        ppuVar22 = (undefined **)((ulong)&local_188 | 4);
        do {
          plVar11 = *(long **)(lVar20 + uVar7 * 8);
          plVar14 = (long *)*plVar11;
          if ((*(int *)((long)plVar14 + -4) == 8) && (*plVar14 == 0x7972746e45646e64)) {
            plVar11 = plVar11 + 2;
            local_128 = &DAT_0028cdd2;
            local_120 = 4;
                    /* try { // try from 00bd1cac to 00bd1cb7 has its CatchHandler @ 00bd2220 */
            plVar14 = (long *)FUN_0081a9b4(plVar11,&local_128);
            if ((*(int *)(*plVar14 + -4) == 0) &&
               (((*(int *)(plVar14[1] + -4) == 0 && ((int)plVar14[3] == 0)) &&
                ((int)plVar14[5] == 0)))) {
              local_138 = &DAT_00286bf2;
              local_130 = 2;
                    /* try { // try from 00bd1d4c to 00bd1d57 has its CatchHandler @ 00bd2174 */
              plVar14 = (long *)FUN_0081a9b4(plVar11,&local_138);
              if (((*(int *)(*plVar14 + -4) == 0) && (*(int *)(plVar14[1] + -4) == 0)) &&
                 (((int)plVar14[3] == 0 && ((int)plVar14[5] == 0)))) {
                local_148 = &DAT_0028cdd2;
                local_140 = 4;
                    /* try { // try from 00bd1d94 to 00bd1dbf has its CatchHandler @ 00bd2170 */
                lVar8 = FUN_0081a9b4(plVar11,&local_148);
                local_188 = "00:00";
                local_180 = 5;
                uVar9 = FUN_0121b4a8(&local_188);
                lVar15 = *(long *)(lVar8 + 8);
                *(undefined8 *)(lVar8 + 8) = uVar9;
                if (*(int *)(lVar15 + -4) != 0) {
                  pvVar19 = (void *)(lVar15 + -8);
                  iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
                  if (iVar6 == 1) {
                    operator_delete__(pvVar19);
                  }
                }
                local_158 = &DAT_00286bf2;
                local_150 = 2;
                    /* try { // try from 00bd1e04 to 00bd1e2f has its CatchHandler @ 00bd216c */
                lVar8 = FUN_0081a9b4(plVar11,&local_158);
                local_188 = "23:59";
                local_180 = 5;
                uVar9 = FUN_0121b4a8(&local_188);
                lVar15 = *(long *)(lVar8 + 8);
                *(undefined8 *)(lVar8 + 8) = uVar9;
                if (*(int *)(lVar15 + -4) != 0) {
                  pvVar19 = (void *)(lVar15 + -8);
                  iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
                  if (iVar6 == 1) {
                    operator_delete__(pvVar19);
                  }
                }
              }
            }
            local_168 = "weekdays";
            local_160 = 8;
                    /* try { // try from 00bd1cd8 to 00bd1ce3 has its CatchHandler @ 00bd221c */
            lVar8 = FUN_0081a9b4(plVar11,&local_168);
            lVar15 = *(long *)(lVar8 + 8);
            uVar5 = *(uint *)(lVar15 + -4);
            uVar12 = (ulong)uVar5;
            if (uVar5 != 0) {
              if (uVar5 < 8) {
                uVar17 = 0;
                uVar5 = 0;
LAB_00bd1ff0:
                lVar13 = uVar12 - uVar17;
                pbVar16 = (byte *)(lVar15 + uVar17);
                do {
                  lVar13 = lVar13 + -1;
                  iVar6 = (*pbVar16 - 0x2b) * 0x4925;
                  uVar5 = 1 << (ulong)((*pbVar16 - 0x2b) + ((iVar6 >> 0x11) - (iVar6 >> 0x1f)) * -7
                                      & 0x1f) | uVar5;
                  pbVar16 = pbVar16 + 1;
                } while (lVar13 != 0);
              }
              else {
                uVar17 = uVar12 & 0xfffffff8;
                puVar10 = (undefined4 *)(lVar15 + 4);
                bVar23 = 0;
                bVar24 = 0;
                bVar25 = 0;
                bVar26 = 0;
                bVar27 = 0;
                bVar28 = 0;
                bVar29 = 0;
                bVar30 = 0;
                bVar31 = 0;
                bVar32 = 0;
                bVar33 = 0;
                bVar34 = 0;
                bVar35 = 0;
                bVar36 = 0;
                bVar37 = 0;
                bVar38 = 0;
                bVar39 = 0;
                bVar40 = 0;
                bVar41 = 0;
                bVar42 = 0;
                bVar43 = 0;
                bVar44 = 0;
                bVar45 = 0;
                bVar46 = 0;
                bVar47 = 0;
                bVar48 = 0;
                bVar49 = 0;
                bVar50 = 0;
                bVar51 = 0;
                bVar52 = 0;
                bVar53 = 0;
                bVar54 = 0;
                uVar18 = uVar17;
                do {
                  uVar56 = puVar10[-1];
                  uVar63 = *puVar10;
                  puVar10 = puVar10 + 2;
                  uVar18 = uVar18 - 8;
                  sVar62 = (byte)uVar56 - 0x2b;
                  sVar66 = (byte)((uint)uVar56 >> 8) - 0x2b;
                  sVar67 = (byte)((uint)uVar56 >> 0x10) - 0x2b;
                  sVar68 = (byte)((uint)uVar56 >> 0x18) - 0x2b;
                  sVar55 = (byte)uVar63 - 0x2b;
                  sVar59 = (byte)((uint)uVar63 >> 8) - 0x2b;
                  sVar60 = (byte)((uint)uVar63 >> 0x10) - 0x2b;
                  sVar61 = (byte)((uint)uVar63 >> 0x18) - 0x2b;
                  auVar57._0_2_ =
                       sVar62 + ((sVar62 / 7 + (sVar62 >> 0xf)) -
                                (short)((long)(int)sVar62 * 0x92492493 >> 0x3f)) * -7;
                  auVar64._0_2_ =
                       sVar55 + ((sVar55 / 7 + (sVar55 >> 0xf)) -
                                (short)((long)(int)sVar55 * 0x92492493 >> 0x3f)) * -7;
                  auVar57._2_2_ = 0;
                  auVar57._4_2_ =
                       sVar66 + ((sVar66 / 7 + (sVar66 >> 0xf)) -
                                (short)((long)(int)sVar66 * 0x92492493 >> 0x3f)) * -7;
                  auVar57._6_2_ = 0;
                  auVar57._8_2_ =
                       sVar67 + ((sVar67 / 7 + (sVar67 >> 0xf)) -
                                (short)((long)(int)sVar67 * 0x92492493 >> 0x3f)) * -7;
                  auVar57._10_2_ = 0;
                  auVar57._12_2_ =
                       sVar68 + ((sVar68 / 7 + (sVar68 >> 0xf)) -
                                (short)((long)(int)sVar68 * 0x92492493 >> 0x3f)) * -7;
                  auVar57._14_2_ = 0;
                  auVar64._2_2_ = 0;
                  auVar64._4_2_ =
                       sVar59 + ((sVar59 / 7 + (sVar59 >> 0xf)) -
                                (short)((long)(int)sVar59 * 0x92492493 >> 0x3f)) * -7;
                  auVar64._6_2_ = 0;
                  auVar64._8_2_ =
                       sVar60 + ((sVar60 / 7 + (sVar60 >> 0xf)) -
                                (short)((long)(int)sVar60 * 0x92492493 >> 0x3f)) * -7;
                  auVar64._10_2_ = 0;
                  auVar64._12_2_ =
                       sVar61 + ((sVar61 / 7 + (sVar61 >> 0xf)) -
                                (short)((long)(int)sVar61 * 0x92492493 >> 0x3f)) * -7;
                  auVar64._14_2_ = 0;
                  auVar58._8_4_ = 1;
                  auVar58._0_8_ = 0x100000001;
                  auVar58._12_4_ = 1;
                  auVar58 = NEON_ushl(auVar58,auVar57,4);
                  auVar65._8_4_ = 1;
                  auVar65._0_8_ = 0x100000001;
                  auVar65._12_4_ = 1;
                  auVar65 = NEON_ushl(auVar65,auVar64,4);
                  bVar23 = auVar58[0] | bVar23;
                  bVar24 = auVar58[1] | bVar24;
                  bVar25 = auVar58[2] | bVar25;
                  bVar26 = auVar58[3] | bVar26;
                  bVar27 = auVar58[4] | bVar27;
                  bVar28 = auVar58[5] | bVar28;
                  bVar29 = auVar58[6] | bVar29;
                  bVar30 = auVar58[7] | bVar30;
                  bVar31 = auVar58[8] | bVar31;
                  bVar32 = auVar58[9] | bVar32;
                  bVar33 = auVar58[10] | bVar33;
                  bVar34 = auVar58[0xb] | bVar34;
                  bVar35 = auVar58[0xc] | bVar35;
                  bVar36 = auVar58[0xd] | bVar36;
                  bVar37 = auVar58[0xe] | bVar37;
                  bVar38 = auVar58[0xf] | bVar38;
                  bVar39 = auVar65[0] | bVar39;
                  bVar40 = auVar65[1] | bVar40;
                  bVar41 = auVar65[2] | bVar41;
                  bVar42 = auVar65[3] | bVar42;
                  bVar43 = auVar65[4] | bVar43;
                  bVar44 = auVar65[5] | bVar44;
                  bVar45 = auVar65[6] | bVar45;
                  bVar46 = auVar65[7] | bVar46;
                  bVar47 = auVar65[8] | bVar47;
                  bVar48 = auVar65[9] | bVar48;
                  bVar49 = auVar65[10] | bVar49;
                  bVar50 = auVar65[0xb] | bVar50;
                  bVar51 = auVar65[0xc] | bVar51;
                  bVar52 = auVar65[0xd] | bVar52;
                  bVar53 = auVar65[0xe] | bVar53;
                  bVar54 = auVar65[0xf] | bVar54;
                } while (uVar18 != 0);
                bVar39 = bVar39 | bVar23;
                bVar40 = bVar40 | bVar24;
                bVar41 = bVar41 | bVar25;
                bVar42 = bVar42 | bVar26;
                bVar43 = bVar43 | bVar27;
                bVar44 = bVar44 | bVar28;
                bVar45 = bVar45 | bVar29;
                bVar46 = bVar46 | bVar30;
                auVar1[1] = bVar40;
                auVar1[0] = bVar39;
                auVar1[2] = bVar41;
                auVar1[3] = bVar42;
                auVar1[4] = bVar43;
                auVar1[5] = bVar44;
                auVar1[6] = bVar45;
                auVar1[7] = bVar46;
                auVar1[8] = bVar47 | bVar31;
                auVar1[9] = bVar48 | bVar32;
                auVar1[10] = bVar49 | bVar33;
                auVar1[0xb] = bVar50 | bVar34;
                auVar1[0xc] = bVar51 | bVar35;
                auVar1[0xd] = bVar52 | bVar36;
                auVar1[0xe] = bVar53 | bVar37;
                auVar1[0xf] = bVar54 | bVar38;
                auVar2[1] = bVar40;
                auVar2[0] = bVar39;
                auVar2[2] = bVar41;
                auVar2[3] = bVar42;
                auVar2[4] = bVar43;
                auVar2[5] = bVar44;
                auVar2[6] = bVar45;
                auVar2[7] = bVar46;
                auVar2[8] = bVar47 | bVar31;
                auVar2[9] = bVar48 | bVar32;
                auVar2[10] = bVar49 | bVar33;
                auVar2[0xb] = bVar50 | bVar34;
                auVar2[0xc] = bVar51 | bVar35;
                auVar2[0xd] = bVar52 | bVar36;
                auVar2[0xe] = bVar53 | bVar37;
                auVar2[0xf] = bVar54 | bVar38;
                auVar58 = NEON_ext(auVar1,auVar2,8,1);
                uVar5 = CONCAT13(bVar42 | auVar58[3],
                                 CONCAT12(bVar41 | auVar58[2],
                                          CONCAT11(bVar40 | auVar58[1],bVar39 | auVar58[0]))) |
                        CONCAT13(bVar46 | auVar58[7],
                                 CONCAT12(bVar45 | auVar58[6],
                                          CONCAT11(bVar44 | auVar58[5],bVar43 | auVar58[4])));
                if (uVar17 != uVar12) goto LAB_00bd1ff0;
              }
              *ppuVar22 = (undefined *)0x0;
              ppuVar22[1] = (undefined *)0x0;
              *(undefined8 *)((long)ppuVar22 + 0xe) = 0;
              local_188 = (char *)CONCAT44(local_188._4_4_,1);
                    /* try { // try from 00bd2030 to 00bd2037 has its CatchHandler @ 00bd2218 */
              FUN_0104f968(&local_188,uVar5);
              local_80 = (int)local_188 + -1;
                    /* try { // try from 00bd2048 to 00bd204f has its CatchHandler @ 00bd2214 */
              local_88 = ppuVar22;
              uVar9 = FUN_0121b4a8(&local_88);
              lVar15 = *(long *)(lVar8 + 8);
              *(undefined8 *)(lVar8 + 8) = uVar9;
              if (*(int *)(lVar15 + -4) != 0) {
                pvVar19 = (void *)(lVar15 + -8);
                iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
                if (iVar6 == 1) {
                  operator_delete__(pvVar19);
                }
              }
            }
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 != (uVar4 & 0xffffffff));
      }
      local_190 = 0xb;
      local_198 = "officeHours";
                    /* try { // try from 00bd2098 to 00bd209f has its CatchHandler @ 00bd2184 */
      FUN_008fa174(&local_188);
      local_88 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd20ac to 00bd20bf has its CatchHandler @ 00bd2180 */
      FUN_00999744(param_1,&local_198,&local_188,&local_88);
      if (*(int *)(local_188 + -4) != 0) {
        pcVar21 = local_188 + -8;
        iVar6 = FUN_013a0a00(0xffffffff,pcVar21);
        if (iVar6 == 1) {
          operator_delete__(pcVar21);
        }
      }
                    /* try { // try from 00bd20ec to 00bd20f3 has its CatchHandler @ 00bd217c */
      FUN_008fa174(&local_188);
      local_88 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd20f8 to 00bd210b has its CatchHandler @ 00bd2178 */
      FUN_00999578(param_1,auStack_f8,&local_188,&local_88);
      if (*(int *)(local_188 + -4) != 0) {
        pcVar21 = local_188 + -8;
        iVar6 = FUN_013a0a00(0xffffffff,pcVar21);
        if (iVar6 == 1) {
          operator_delete__(pcVar21);
        }
      }
      FUN_0122c6f4(auStack_f8);
    }
    FUN_0122c6f4(&local_b8);
  }
  return;
}

