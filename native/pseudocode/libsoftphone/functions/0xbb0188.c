// rea decompile_all
// name: FUN_00bb0188
// address: 0xbb0188
// body: available
// range: 0xbb0188-0xbb0ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb0188(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  void *pvVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  undefined **ppuVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  long lVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  double dVar20;
  char *local_230;
  undefined8 uStack_228;
  char *local_218;
  long *local_210;
  undefined8 local_208;
  undefined4 local_200;
  undefined4 uStack_1fc;
  uint uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  int local_1e8;
  int iStack_1e4;
  undefined3 uStack_1e0;
  undefined1 local_1dd;
  undefined7 local_1dc;
  undefined1 uStack_1d5;
  undefined7 uStack_1d4;
  undefined1 local_1cd;
  long *local_1c8;
  long *local_1c0;
  undefined **local_1b0;
  uint local_1a8;
  undefined4 local_1a4;
  undefined7 uStack_1a0;
  undefined1 uStack_199;
  undefined8 uStack_198;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined7 local_188;
  undefined1 uStack_181;
  undefined7 local_180;
  undefined1 uStack_179;
  undefined7 uStack_178;
  undefined1 local_171;
  undefined7 local_170;
  undefined1 uStack_169;
  undefined7 uStack_168;
  undefined1 local_161;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined7 uStack_148;
  undefined1 local_141;
  undefined7 uStack_140;
  undefined1 local_139;
  undefined4 local_138;
  undefined7 uStack_134;
  undefined1 local_12d;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined1 *local_e8;
  undefined4 local_e0;
  undefined1 local_dc [4];
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_cc [4];
  undefined4 *local_c8;
  undefined4 local_c0;
  char *local_b8 [2];
  undefined4 *local_a8;
  undefined8 local_a0;
  long *local_98;
  char *local_90;
  undefined8 local_88;
  
  FUN_00b9f340();
  FUN_00b9f0dc();
  FUN_0109b820(&local_200);
  lVar17 = CONCAT44(uStack_1f4,uStack_1f8);
  lVar11 = CONCAT44(uStack_1fc,local_200);
  uStack_18c = (uint)uStack_18c._3_1_ << 0x18;
  local_190 = 0;
  local_1b0 = &PTR_LAB_013dc800;
  local_1a8 = (uint)param_1;
  local_1a4 = (undefined4)((ulong)param_1 >> 0x20);
  uStack_198 = 1;
  uStack_1a0 = 0x1f0;
  uStack_199 = 0;
  local_188 = SUB87(&local_1b0,0);
  uStack_181 = (undefined1)((ulong)&local_1b0 >> 0x38);
                    /* try { // try from 00bb01f0 to 00bb01f7 has its CatchHandler @ 00bb0b68 */
  plVar7 = operator_new(0x48);
  *plVar7 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar7 + 1);
  plVar7[8] = 0;
  *plVar7 = (long)&PTR_LAB_013ccaa8;
  plVar7[4] = 0;
  plVar7[3] = 0;
  plVar7[6] = 0;
  plVar7[5] = 0;
  *(undefined8 *)((long)plVar7 + 0x37) = 0;
  if ((long *)CONCAT17(uStack_181,local_188) != (long *)0x0) {
                    /* try { // try from 00bb0244 to 00bb0247 has its CatchHandler @ 00bb0b28 */
    lVar8 = (**(code **)(*(long *)CONCAT17(uStack_181,local_188) + 0x10))();
    plVar7[8] = lVar8;
  }
  plVar7[2] = lVar17;
  plVar7[1] = lVar11;
                    /* try { // try from 00bb025c to 00bb0267 has its CatchHandler @ 00bb0b40 */
  local_98 = plVar7;
  FUN_0109ed60(param_1 + 0x9b0,&local_98,5000);
  if (local_98 != (long *)0x0) {
    (**(code **)(*local_98 + 8))();
  }
  local_98 = (long *)0xffffffffffffffff;
  if (*(long *)(param_1 + 0x938) != 0) {
    FUN_00bbede0();
  }
  if (*(char *)(param_1 + 0x980) != '\0') {
    local_a8 = (undefined4 *)0x0;
    local_a0 = 0;
                    /* try { // try from 00bb02a8 to 00bb02b3 has its CatchHandler @ 00bb0b20 */
    (**(code **)(**(long **)(param_1 + 0x6c0) + 0xa8))(*(long **)(param_1 + 0x6c0),&local_a8,0x32);
    if ((int)local_a0 == 0) {
      *(undefined1 *)(param_1 + 0x980) = 0;
    }
    else {
      puVar19 = local_a8 + (long)(int)local_a0 * 6;
      puVar18 = local_a8;
      do {
        local_200 = *puVar18;
                    /* try { // try from 00bb032c to 00bb033b has its CatchHandler @ 00bb0c34 */
        FUN_0121c350(&uStack_1f8,puVar18 + 2,0,0x7fffffff);
        local_c8 = &DAT_002bc31a;
        if ((undefined4 *)CONCAT44(uStack_1f4,uStack_1f8) != (undefined4 *)0x0) {
          local_c8 = (undefined4 *)CONCAT44(uStack_1f4,uStack_1f8);
        }
        local_c0 = local_1f0;
                    /* try { // try from 00bb0368 to 00bb0373 has its CatchHandler @ 00bb0c2c */
        (**(code **)(*DAT_014693a0 + 800))(local_b8,DAT_014693a0,&local_c8,local_200);
        local_88 = 0;
        local_218 = "";
        if (local_b8[0] != (char *)0x0) {
          local_218 = local_b8[0];
        }
                    /* try { // try from 00bb0390 to 00bb039b has its CatchHandler @ 00bb0c00 */
        local_90 = (char *)((long)&local_88 + 4);
        FUN_0121d03c(&local_90,&local_218);
        local_1a8 = 0;
        local_1a4 = 0;
        uStack_1a0 = 0;
        uStack_199 = 0;
        uStack_198 = 0;
        local_218 = "";
        if (local_90 != (char *)0x0) {
          local_218 = local_90;
        }
        local_210._0_4_ = (undefined4)local_88;
                    /* try { // try from 00bb03bc to 00bb03c7 has its CatchHandler @ 00bb0be8 */
        local_1b0 = (undefined **)&local_1a4;
        FUN_0108146c(&local_1b0,&local_218);
        FUN_0121c4d4(&local_90);
        FUN_0121c4d4(local_b8);
        local_88 = 0;
                    /* try { // try from 00bb03e0 to 00bb03eb has its CatchHandler @ 00bb0bcc */
        local_90 = (char *)((long)&local_88 + 4);
        FUN_010816cc(&local_1b0,&local_90,uStack_198 & 0xffffffff);
        local_218 = "";
        if (local_90 != (char *)0x0) {
          local_218 = local_90;
        }
        local_210 = (long *)CONCAT44(local_210._4_4_,(undefined4)local_88);
                    /* try { // try from 00bb0404 to 00bb040b has its CatchHandler @ 00bb0bc8 */
        FUN_012342e4(&local_218);
        FUN_0121c4d4(&local_90);
                    /* try { // try from 00bb0424 to 00bb042b has its CatchHandler @ 00bb0bc0 */
        (**(code **)(**(long **)(param_1 + 0x6c0) + 0xb0))
                  (*(long **)(param_1 + 0x6c0),local_200,&uStack_1f8);
        if ((int)uStack_198 != 0) {
          iVar6 = (int)uStack_198 + -1;
          uStack_198 = CONCAT44(uStack_198._4_4_,iVar6);
          FUN_0121c4d4(CONCAT17(uStack_199,uStack_1a0) + (long)iVar6 * 0x10);
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            lVar11 = (long)(int)uStack_198;
            uStack_198._4_4_ = (int)(uStack_198 >> 0x20);
            uStack_198 = CONCAT44(uStack_198._4_4_,(int)(lVar11 + -1));
            FUN_0121c4d4(CONCAT17(uStack_199,uStack_1a0) + (lVar11 + -1) * 0x10);
          }
        }
        pvVar9 = (void *)CONCAT17(uStack_199,uStack_1a0);
        if (uStack_198._4_4_ != 0) {
          memset(pvVar9,0,(long)uStack_198._4_4_ << 4);
          pvVar9 = (void *)CONCAT17(uStack_199,uStack_1a0);
        }
        if (pvVar9 != (void *)0x0) {
          operator_delete__(pvVar9);
        }
        uStack_1a0 = 0xffffffffffffff;
        uStack_199 = 0xff;
        uStack_198 = 0x3fffffff7fffffff;
        FUN_0121c4d4(&local_1b0);
        FUN_0121c4d4(&uStack_1f8);
        puVar18 = puVar18 + 6;
      } while (puVar18 != puVar19);
      *(bool *)(param_1 + 0x980) = 0 < (int)local_a0;
      if ((int)local_a0 != 0) {
        iVar6 = (int)local_a0 + -1;
        local_a0 = CONCAT44(local_a0._4_4_,iVar6);
        FUN_0121c4d4(local_a8 + (long)iVar6 * 6 + 2);
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          lVar11 = (long)(int)local_a0;
          local_a0._4_4_ = (int)((ulong)local_a0 >> 0x20);
          local_a0 = CONCAT44(local_a0._4_4_,(int)(lVar11 + -1));
          FUN_0121c4d4(local_a8 + (lVar11 + -1) * 6 + 2);
        }
      }
    }
    if (local_a0._4_4_ != 0) {
      memset(local_a8,0,(long)local_a0._4_4_ * 0x18);
    }
    if (local_a8 != (undefined4 *)0x0) {
      operator_delete__(local_a8);
    }
  }
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x4340) + 0x18))
            (&local_1b0,*(long *)(param_1 + 0x130) + 0x4340);
  uVar10 = local_1a8;
  if (1 < (int)local_1a8) {
    uVar10 = 2;
  }
  uVar12 = (ulong)uVar10;
  if (uVar10 == 0) {
LAB_00bb05cc:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)local_1a8) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_1a8 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00bb05e0;
  }
  else {
    ppuVar13 = local_1b0;
    pbVar14 = &DAT_00278081;
    do {
      uVar12 = uVar12 - 1;
      bVar3 = *(byte *)ppuVar13;
      bVar4 = *pbVar14;
      uVar10 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar10 = (uint)bVar3;
      }
      uVar16 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar16 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar16 <= uVar10) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar10 != uVar16) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') &&
            (ppuVar13 = (undefined **)((long)ppuVar13 + 1), pbVar14 = pbVar14 + 1, uVar12 != 0));
    if (*pcVar2 == '\0') goto LAB_00bb05cc;
LAB_00bb05e0:
    if ((local_1a8 != 1) || (*(byte *)local_1b0 != 0x31)) goto LAB_00bb0a84;
  }
  uStack_199 = 1;
  uStack_181 = 1;
  local_171 = 1;
  local_161 = 1;
  local_139 = 1;
  local_12d = 1;
  local_e8 = local_dc;
  local_1b0 = (undefined **)0x0;
  local_1a8 = 0;
  local_1a4 = 0;
  uStack_1a0 = 0;
  local_d8 = local_cc;
  local_190 = 0;
  uStack_18c = 0;
  local_188 = 0;
  local_180 = 0;
  uStack_179 = 0;
  uStack_178 = 0;
  local_170 = 0;
  uStack_169 = 0;
  uStack_168 = 0;
  uStack_140 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  local_141 = 0;
  uStack_150 = 0;
  local_138 = 0;
  uStack_134 = 0x10001000000;
  uStack_120 = 0;
  local_128 = 0;
  uStack_110 = 0;
  local_118 = 0;
  uStack_100 = 0;
  local_108 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  local_e0 = 0;
  local_dc[0] = 0;
  local_d0 = 0;
  local_cc[0] = 0;
  local_218 = "timeToDelete";
  uStack_198 = 2;
  local_210 = (long *)CONCAT44(local_210._4_4_,0xc);
                    /* try { // try from 00bb06ac to 00bb06b7 has its CatchHandler @ 00bb0b18 */
  FUN_0121c414(&local_200,&local_218);
  local_1f0 = 0;
  uStack_1ec = 0;
  local_1e8 = 0;
  iStack_1e4 = 0;
                    /* try { // try from 00bb06c0 to 00bb06cf has its CatchHandler @ 00bb0b00 */
  FUN_006aaa40(&local_128,&local_200,0);
  if (local_1e8 != 0) {
    iVar6 = local_1e8 + -1;
    local_1e8 = iVar6;
    FUN_0121c4d4(CONCAT44(uStack_1ec,local_1f0) + (long)iVar6 * 0x10);
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      lVar11 = (long)local_1e8;
      local_1e8 = (int)(lVar11 + -1);
      FUN_0121c4d4(CONCAT44(uStack_1ec,local_1f0) + (lVar11 + -1) * 0x10);
    }
  }
  pvVar9 = (void *)CONCAT44(uStack_1ec,local_1f0);
  if (iStack_1e4 != 0) {
    memset(pvVar9,0,(long)iStack_1e4 << 4);
    pvVar9 = (void *)CONCAT44(uStack_1ec,local_1f0);
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete__(pvVar9);
  }
  local_1f0 = 0xffffffff;
  uStack_1ec = 0xffffffff;
  local_1e8 = 0x7fffffff;
  iStack_1e4 = 0x3fffffff;
  FUN_0121c4d4(&local_200);
                    /* try { // try from 00bb0764 to 00bb076b has its CatchHandler @ 00bb0af8 */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x4390) + 0x18))
            (&local_200,*(long *)(param_1 + 0x130) + 0x4390);
  uVar10 = uStack_1f8;
  if (1 < (int)uStack_1f8) {
    uVar10 = 2;
  }
  uVar12 = (ulong)uVar10;
  if (uVar10 == 0) {
LAB_00bb07e0:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)uStack_1f8) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uStack_1f8 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00bb07f4;
LAB_00bb0808:
    local_218 = "messageProtected";
    local_210 = (long *)CONCAT44(local_210._4_4_,0x10);
                    /* try { // try from 00bb0820 to 00bb082b has its CatchHandler @ 00bb0aec */
    FUN_0121c414(&local_200,&local_218);
    local_1f0 = 0;
    uStack_1ec = 0;
    local_1e8 = 0;
    iStack_1e4 = 0;
                    /* try { // try from 00bb0838 to 00bb0847 has its CatchHandler @ 00bb0ae0 */
    FUN_006aaa40(&local_118,&local_200,0);
    if (local_1e8 != 0) {
      iVar6 = local_1e8 + -1;
      local_1e8 = iVar6;
      FUN_0121c4d4(CONCAT44(uStack_1ec,local_1f0) + (long)iVar6 * 0x10);
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        lVar11 = (long)local_1e8;
        local_1e8 = (int)(lVar11 + -1);
        FUN_0121c4d4(CONCAT44(uStack_1ec,local_1f0) + (lVar11 + -1) * 0x10);
      }
    }
    pvVar9 = (void *)CONCAT44(uStack_1ec,local_1f0);
    if (iStack_1e4 != 0) {
      memset(pvVar9,0,(long)iStack_1e4 << 4);
      pvVar9 = (void *)CONCAT44(uStack_1ec,local_1f0);
    }
    if (pvVar9 != (void *)0x0) {
      operator_delete__(pvVar9);
    }
    local_1e8 = 0x7fffffff;
    iStack_1e4 = 0x3fffffff;
    local_1f0 = 0xffffffff;
    uStack_1ec = 0xffffffff;
    FUN_0121c4d4(&local_200);
  }
  else {
    pbVar14 = (byte *)CONCAT44(uStack_1fc,local_200);
    pbVar15 = &DAT_00278081;
    do {
      uVar12 = uVar12 - 1;
      bVar3 = *pbVar14;
      bVar4 = *pbVar15;
      uVar10 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar10 = (uint)bVar3;
      }
      uVar16 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar16 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar16 <= uVar10) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar10 != uVar16) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar14 = pbVar14 + 1, pbVar15 = pbVar15 + 1, uVar12 != 0));
    if (*pcVar2 == '\0') goto LAB_00bb07e0;
LAB_00bb07f4:
    if ((uStack_1f8 == 1) && (*(byte *)CONCAT44(uStack_1fc,local_200) == 0x31)) goto LAB_00bb0808;
  }
  local_200 = 0;
  uStack_1fc = 0x1000000;
  local_1f0 = 1;
  local_1dd = 1;
  local_1cd = 1;
  uStack_1f8 = 0x32;
  if (*(char *)(param_1 + 0x971) != '\0') {
    uStack_1f8 = 200;
  }
  uStack_1ec = 0;
  local_1e8 = 0;
  iStack_1e4 = 0;
  uStack_1e0 = 0;
  local_1dc = 0;
  uStack_1d5 = 0;
  uStack_1d4 = 0;
  local_1c8 = (long *)0x0;
  local_1c0 = (long *)0x0;
  uStack_1f4 = 0;
  local_218 = (char *)((ulong)local_218 & 0xffffffff00000000);
  local_210 = (long *)0x0;
  local_208 = 0;
                    /* try { // try from 00bb0928 to 00bb0937 has its CatchHandler @ 00bb0af4 */
  (**(code **)(**(long **)(param_1 + 0x6c0) + 0x10))
            (*(long **)(param_1 + 0x6c0),&local_218,&local_1b0,&local_200);
  if ((int)local_218 != 0) {
    if ((int)local_208 != 0) {
      lVar11 = (long)(int)local_208 << 4;
      plVar7 = local_210;
      do {
                    /* try { // try from 00bb0974 to 00bb0977 has its CatchHandler @ 00bb0b98 */
        dVar20 = (double)FUN_012374b4();
        lVar17 = *plVar7;
        uStack_228 = 0xc;
        local_230 = "timeToDelete";
                    /* try { // try from 00bb098c to 00bb0993 has its CatchHandler @ 00bb0b94 */
        iVar6 = FUN_006b734c(lVar17 + 0x70,&local_230);
        local_90 = (char *)0x0;
        puVar18 = &DAT_0145a300;
        if (iVar6 != *(int *)(lVar17 + 0x78)) {
          puVar18 = (undefined4 *)(*(long *)(lVar17 + 0x70) + (long)iVar6 * 0x28 + 0x10);
        }
        local_88 = local_88 & 0xffffffff00000000;
        puVar19 = &DAT_002bc31a;
        if (*(undefined4 **)(puVar18 + 2) != (undefined4 *)0x0) {
          puVar19 = *(undefined4 **)(puVar18 + 2);
        }
                    /* try { // try from 00bb09c8 to 00bb09cf has its CatchHandler @ 00bb0b90 */
        FUN_012379c8(&local_90,puVar19);
        if (((double)local_90 != 0.0) && ((double)local_90 < dVar20)) {
                    /* try { // try from 00bb09e8 to 00bb09eb has its CatchHandler @ 00bb0b8c */
          FUN_0097e388(*plVar7);
        }
        plVar7 = plVar7 + 2;
        lVar11 = lVar11 + -0x10;
      } while (lVar11 != 0);
    }
  }
  FUN_00777e34(&local_210);
  plVar7 = local_1c0;
  if (local_1c0 != (long *)0x0) {
    if ((int)local_1c0[0x14] - 1U < 2) {
                    /* try { // try from 00bb0a14 to 00bb0a1b has its CatchHandler @ 00bb0adc */
      FUN_0096ea60(local_1c0);
    }
    iVar6 = *(int *)((long)plVar7 + 0xa4);
    iVar5 = iVar6 + -1;
    *(int *)((long)plVar7 + 0xa4) = iVar5;
    if (iVar5 == 0 || iVar6 < 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  plVar7 = local_1c8;
  if (local_1c8 != (long *)0x0) {
    if ((int)local_1c8[0x14] - 1U < 2) {
                    /* try { // try from 00bb0a54 to 00bb0a5b has its CatchHandler @ 00bb0ad8 */
      FUN_0096ea60(local_1c8);
    }
    iVar6 = *(int *)((long)plVar7 + 0xa4);
    iVar5 = iVar6 + -1;
    *(int *)((long)plVar7 + 0xa4) = iVar5;
    if (iVar5 == 0 || iVar6 < 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  FUN_006b0e70(&local_1b0);
LAB_00bb0a84:
  if (*(long *)(param_1 + 0x828) != 0) {
    FUN_009d9a08();
  }
  if (*(long *)(param_1 + 0x830) != 0) {
    FUN_008fce28();
  }
  if (*(long *)(param_1 + 0x8c0) != 0) {
    FUN_009a0594();
  }
  FUN_00afcc18(param_1 + 0x7a8,1);
  return;
}

