// rea decompile_all
// name: FUN_00ba27a0
// address: 0xba27a0
// body: available
// range: 0xba27a0-0xba3b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ba27a0(undefined **param_1,long param_2)

{
  char *pcVar1;
  int *piVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  undefined ***pppuVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  undefined **ppuVar18;
  int *piVar19;
  ulong uVar20;
  byte *pbVar21;
  uint uVar22;
  long lVar23;
  undefined *puVar24;
  undefined *puVar25;
  undefined8 *puVar26;
  undefined4 *local_2b8;
  undefined4 local_2b0;
  undefined **local_2a8;
  undefined **ppuStack_2a0;
  undefined1 *local_298;
  undefined8 uStack_290;
  undefined4 local_288;
  undefined3 uStack_284;
  undefined ***local_280;
  undefined **local_278;
  undefined *puStack_270;
  code *local_268;
  undefined8 uStack_260;
  undefined4 local_258;
  undefined3 uStack_254;
  undefined ***local_250;
  long *local_248;
  char *local_240;
  undefined4 local_238;
  char *local_230;
  undefined4 local_228;
  undefined **local_220;
  undefined4 local_218;
  void *local_210;
  undefined4 *local_208;
  undefined4 local_200;
  void *local_1f8;
  char *local_1f0;
  undefined4 local_1e8;
  undefined **local_1e0;
  undefined1 auStack_1d8 [56];
  long *local_1a0;
  undefined *local_198;
  ulong local_190;
  undefined4 *local_188;
  undefined4 local_180;
  undefined **local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined7 uStack_140;
  undefined4 uStack_139;
  undefined4 uStack_135;
  undefined ***local_130;
  undefined4 local_128;
  undefined *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  undefined1 auStack_100 [16];
  void *local_f0;
  undefined8 local_e8;
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  void *local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  undefined **ppuStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined3 uStack_9c;
  undefined ***local_98;
  undefined **local_90;
  undefined4 local_88;
  
  uStack_9c = 0;
  local_98 = &local_c0;
  local_c0 = &PTR_FUN_013dc5b8;
  uStack_a0 = 0;
  local_b0 = &LAB_00ba3ed4;
  uStack_a8 = 0;
                    /* try { // try from 00ba2800 to 00ba284f has its CatchHandler @ 00ba3cf8 */
  local_158 = param_1;
  ppuStack_b8 = param_1;
  lVar11 = FUN_00922110(param_1 + 0x97,&local_158);
  pppuVar12 = *(undefined ****)(lVar11 + 0x28);
  if (pppuVar12 == local_98) {
LAB_00ba2858:
    if (pppuVar12 != (undefined ***)0x0) {
                    /* try { // try from 00ba2864 to 00ba286b has its CatchHandler @ 00ba3b5c */
      (*(code *)(*pppuVar12)[3])(pppuVar12,&local_c0);
      local_98 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar12 != (undefined ***)0x0) {
      (*(code *)(*pppuVar12)[3])(pppuVar12,lVar11);
      *(undefined8 *)(lVar11 + 0x28) = 0;
    }
    if (local_98 != (undefined ***)0x0) {
      uVar13 = (*(code *)(*local_98)[1])(local_98,lVar11);
      *(undefined8 *)(lVar11 + 0x28) = uVar13;
      pppuVar12 = local_98;
      goto LAB_00ba2858;
    }
  }
                    /* try { // try from 00ba2878 to 00ba2903 has its CatchHandler @ 00ba3dfc */
  (**(code **)(*param_1 + 0x38))(param_1);
  (**(code **)(*param_1 + 0x40))(param_1);
  FUN_00ba3f78(param_1,param_2);
  FUN_00ba43bc(param_1,param_2);
  (**(code **)(*param_1 + 0x50))(param_1);
  puVar14 = (undefined8 *)param_1[0x12];
  if (puVar14 != (undefined8 *)0x0) {
    (**(code **)*puVar14)(puVar14,param_1);
    plVar15 = (long *)param_1[0x12];
    if (plVar15 != (long *)0x0) {
      (**(code **)(*plVar15 + 0x18))(plVar15,param_1 + 0xd);
      param_1[0x12] = (undefined *)0x0;
    }
  }
  FUN_00ba45a0(param_1);
  (**(code **)(*(long *)param_1[0x25] + 0x18))();
  plVar15 = (long *)(param_2 + 0x10);
  local_158 = (undefined **)0x270279;
  local_150 = (undefined **)CONCAT44(local_150._4_4_,0xd);
                    /* try { // try from 00ba291c to 00ba294f has its CatchHandler @ 00ba3d30 */
  uVar7 = FUN_0122bc3c(plVar15,&local_158,0xffffffff);
  if (((int)uVar7 < 0) || (lVar11 = *(long *)(*plVar15 + (ulong)uVar7 * 8), lVar11 == 0)) {
    lVar11 = FUN_0122c33c();
  }
  FUN_00ba4698(param_1,lVar11,0);
                    /* try { // try from 00ba2960 to 00ba2a37 has its CatchHandler @ 00ba3dfc */
  (**(code **)(*(long *)(param_1[0x26] + 0x380) + 0x18))(&local_158,param_1[0x26] + 0x380);
  uVar7 = (uint)local_150;
  if (1 < (int)(uint)local_150) {
    uVar7 = 2;
  }
  uVar20 = (ulong)uVar7;
  if (uVar7 == 0) {
LAB_00ba29f4:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)(uint)local_150) {
      pcVar1 = "\x01";
    }
    pcVar3 = "";
    if ((uint)local_150 != 2) {
      pcVar3 = pcVar1;
    }
    if (*pcVar3 != '\0') goto LAB_00ba2a08;
    bVar6 = true;
  }
  else {
    ppuVar18 = local_158;
    pbVar21 = &DAT_00278081;
    do {
      uVar20 = uVar20 - 1;
      bVar4 = *(byte *)ppuVar18;
      bVar5 = *pbVar21;
      uVar7 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar7 = (uint)bVar4;
      }
      uVar22 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar22 = (uint)bVar5;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar22 <= uVar7) {
        pcVar1 = "\x01";
      }
      pcVar3 = "";
      if (uVar7 != uVar22) {
        pcVar3 = pcVar1;
      }
    } while ((*pcVar3 == '\0') &&
            (ppuVar18 = (undefined **)((long)ppuVar18 + 1), pbVar21 = pbVar21 + 1, uVar20 != 0));
    if (*pcVar3 == '\0') goto LAB_00ba29f4;
LAB_00ba2a08:
    if ((uint)local_150 == 1) {
      bVar6 = *(byte *)local_158 == 0x31;
    }
    else {
      bVar6 = false;
    }
  }
  FUN_00c31488(bVar6);
  plVar16 = operator_new(0x28);
                    /* try { // try from 00ba2a3c to 00ba2a43 has its CatchHandler @ 00ba3ce4 */
  FUN_00c71034(auStack_100);
  local_150 = (undefined **)CONCAT44(local_150._4_4_,8);
  local_158 = (undefined **)0x2a5322;
                    /* try { // try from 00ba2a58 to 00ba2a63 has its CatchHandler @ 00ba3cc4 */
  FUN_00963450(auStack_100,&local_158);
  local_e0 = local_d4;
  local_d8 = 0;
  local_d4[0] = 0;
  FUN_0121c688(&local_e0,auStack_100);
  local_c8 = local_e8;
  local_d0 = local_f0;
  local_f0 = (void *)0x0;
  local_e8 = 0;
                    /* try { // try from 00ba2a98 to 00ba2aa3 has its CatchHandler @ 00ba3ca8 */
  FUN_00ba482c(plVar16,&local_e0);
  plVar17 = (long *)param_1[0xea];
  param_1[0xea] = (undefined *)plVar16;
  if ((plVar17 != plVar16) && (plVar17 != (long *)0x0)) {
    (**(code **)(*plVar17 + 8))();
  }
  if ((int)local_c8 != 0) {
    iVar8 = (int)local_c8 + -1;
    local_c8 = CONCAT44(local_c8._4_4_,iVar8);
    FUN_0121c4d4((void *)((long)local_d0 + (long)iVar8 * 0x10));
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      lVar11 = (long)(int)local_c8;
      local_c8._4_4_ = (int)((ulong)local_c8 >> 0x20);
      local_c8 = CONCAT44(local_c8._4_4_,(int)(lVar11 + -1));
      FUN_0121c4d4((void *)((long)local_d0 + (lVar11 + -1) * 0x10));
    }
  }
  if (local_c8._4_4_ != 0) {
    memset(local_d0,0,(long)local_c8._4_4_ << 4);
  }
  if (local_d0 != (void *)0x0) {
    operator_delete__(local_d0);
  }
  local_d0 = (void *)0xffffffffffffffff;
  local_c8 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_e0);
  if ((int)local_e8 != 0) {
    iVar8 = (int)local_e8 + -1;
    local_e8 = CONCAT44(local_e8._4_4_,iVar8);
    FUN_0121c4d4((void *)((long)local_f0 + (long)iVar8 * 0x10));
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      lVar11 = (long)(int)local_e8;
      local_e8._4_4_ = (int)((ulong)local_e8 >> 0x20);
      local_e8 = CONCAT44(local_e8._4_4_,(int)(lVar11 + -1));
      FUN_0121c4d4((void *)((long)local_f0 + (lVar11 + -1) * 0x10));
    }
  }
  if (local_e8._4_4_ != 0) {
    memset(local_f0,0,(long)local_e8._4_4_ << 4);
  }
  if (local_f0 != (void *)0x0) {
    operator_delete__(local_f0);
  }
  local_e8 = 0x3fffffff7fffffff;
  local_f0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_100);
                    /* try { // try from 00ba2bc4 to 00ba2c13 has its CatchHandler @ 00ba3dfc */
  (**(code **)(*param_1 + 0x100))(param_1);
  (**(code **)(*param_1 + 0x188))(param_1);
  (**(code **)(*param_1 + 400))(param_1);
  (**(code **)(*param_1 + 0x58))(param_1);
  FUN_00ba4914(param_1);
  FUN_00ba4dd4(param_1);
  FUN_00ba4e80(param_1);
                    /* try { // try from 00ba2c40 to 00ba2c4b has its CatchHandler @ 00ba3ca4 */
  (**(code **)(**(long **)((ulong)(param_1[0x23] + 0x1fb) & 0xfffffffffffffff8) + 0x10))(&local_1e0)
  ;
  uVar13 = auStack_1d8._0_8_;
  ppuVar18 = local_1e0;
  if ((undefined ***)(param_1 + 0x133) != &local_1e0) {
    local_1e0 = (undefined **)0x0;
    auStack_1d8._0_8_ = (undefined *)0x0;
    local_158 = (undefined **)param_1[0x133];
    local_150 = (undefined **)param_1[0x134];
    param_1[0x133] = (undefined *)ppuVar18;
    param_1[0x134] = (undefined *)uVar13;
    FUN_007ccbcc(&local_158);
  }
  FUN_007ccbcc(&local_1e0);
                    /* try { // try from 00ba2c94 to 00ba2d6b has its CatchHandler @ 00ba3dfc */
  (**(code **)(*param_1 + 0x138))(param_1);
  (**(code **)(*param_1 + 0xe8))(param_1);
  (**(code **)(*param_1 + 0x1a0))(param_1);
  (**(code **)(*param_1 + 0x90))(param_1);
  (**(code **)(*param_1 + 0x48))(param_1);
  (**(code **)(*param_1 + 0x360))(param_1);
  (**(code **)(*param_1 + 0x1c0))(param_1);
  (**(code **)(*param_1 + 0x78))(param_1);
  (**(code **)(*param_1 + 0x80))(param_1);
  (**(code **)(*param_1 + 0x88))(param_1);
  (**(code **)(*param_1 + 0xb8))(param_1);
  (**(code **)(*param_1 + 0x98))(param_1);
  (**(code **)(*param_1 + 0x140))(param_1);
  (**(code **)(*param_1 + 0x68))(param_1);
  local_110 = "account";
  local_108 = 7;
                    /* try { // try from 00ba2d84 to 00ba2d93 has its CatchHandler @ 00ba3ca0 */
  iVar8 = FUN_0122bc3c(plVar15,&local_110,0xffffffff);
  for (; iVar8 != -1; iVar8 = FUN_0122bc3c(plVar15,&local_1f0,iVar8)) {
    lVar23 = *(long *)(*plVar15 + (long)iVar8 * 8);
    local_120 = &DAT_002bf363;
    local_118 = 4;
                    /* try { // try from 00ba2e38 to 00ba2e67 has its CatchHandler @ 00ba3df8 */
    lVar11 = FUN_008f6710(lVar23 + 0x20,&local_120);
    ppuVar18 = *(undefined ***)(lVar11 + 8);
    local_158 = (undefined **)&DAT_002bc31a;
    if (ppuVar18 != (undefined **)0x0) {
      local_158 = ppuVar18;
    }
    local_150 = (undefined **)CONCAT44(local_150._4_4_,*(undefined4 *)((long)ppuVar18 + -4));
    uVar9 = FUN_008f7a80(&local_158);
    plVar16 = (long *)(lVar23 + 0x10);
    local_1e0 = (undefined **)0x2b071e;
    auStack_1d8._0_4_ = 5;
                    /* try { // try from 00ba2e84 to 00ba2eb3 has its CatchHandler @ 00ba3e1c */
    uVar7 = FUN_0122bc3c(plVar16,&local_1e0,0xffffffff);
    if (((int)uVar7 < 0) || (lVar11 = *(long *)(*plVar16 + (ulong)uVar7 * 8), lVar11 == 0)) {
      lVar11 = FUN_0122c33c();
    }
    FUN_0122c3d4(&local_158,lVar11);
    local_1e0 = (undefined **)&DAT_002b3838;
    auStack_1d8._0_4_ = 4;
                    /* try { // try from 00ba2ecc to 00ba2eef has its CatchHandler @ 00ba3dec */
    local_128 = uVar9;
    uVar7 = FUN_0122bc3c(plVar16,&local_1e0,0xffffffff);
    if (((int)uVar7 < 0) || (lVar11 = *(long *)(*plVar16 + (ulong)uVar7 * 8), lVar11 == 0)) {
      lVar11 = FUN_0122c33c();
    }
                    /* try { // try from 00ba2ef4 to 00ba2efb has its CatchHandler @ 00ba3d90 */
    FUN_008fa02c(&local_1e0);
                    /* try { // try from 00ba2efc to 00ba2f0b has its CatchHandler @ 00ba3d94 */
    FUN_00998540(&local_188,lVar11,&local_1e0);
    if (*(int *)((long)local_1e0 + -4) != 0) {
      ppuVar18 = local_1e0 + -1;
      iVar10 = FUN_013a0a00(0xffffffff,ppuVar18);
      if (iVar10 == 1) {
        operator_delete__(ppuVar18);
      }
    }
    local_88 = 7;
    local_90 = (undefined **)0x2b63ac;
                    /* try { // try from 00ba2f48 to 00ba2f4f has its CatchHandler @ 00ba3dcc */
    local_198 = (undefined *)FUN_0121b4a8(&local_90);
    local_190 = local_190 & 0xffffffff00000000;
                    /* try { // try from 00ba2f58 to 00ba2f67 has its CatchHandler @ 00ba3dd0 */
    FUN_008f682c(&local_1e0,&local_158,&local_198);
    local_90 = &PTR_LAB_013b7b70;
                    /* try { // try from 00ba2f6c to 00ba2f7b has its CatchHandler @ 00ba3d7c */
    FUN_00998760(&local_188,&local_1e0,&local_90);
    FUN_0122c6f4(&local_1e0);
    if (*(int *)(local_198 + -4) != 0) {
      puVar25 = local_198 + -8;
      iVar10 = FUN_013a0a00(0xffffffff,puVar25);
      if (iVar10 == 1) {
        operator_delete__(puVar25);
      }
    }
    uVar20 = (ulong)*(uint *)(lVar23 + 0x18);
    if (*(uint *)(lVar23 + 0x18) != 0) {
      puVar14 = *(undefined8 **)(lVar23 + 0x10);
      do {
        puVar26 = (undefined8 *)*puVar14;
        piVar19 = (int *)*puVar26;
        piVar2 = &DAT_002bc31a;
        if (piVar19 != (int *)0x0) {
          piVar2 = piVar19;
        }
        if (piVar19[-1] == 4) {
          if (*piVar2 != 0x65726f63) goto LAB_00ba3058;
        }
        else if ((piVar19[-1] != 5) ||
                ((*piVar2 != 0x706f7270 || (char)piVar2[1] != 's' &&
                 (*piVar2 != 0x73696c70 || (char)piVar2[1] != 't')))) {
LAB_00ba3058:
                    /* try { // try from 00ba3058 to 00ba305f has its CatchHandler @ 00ba3e28 */
          FUN_008fa02c(&local_1e0);
          local_90 = &PTR_LAB_013b7b70;
                    /* try { // try from 00ba3064 to 00ba3077 has its CatchHandler @ 00ba3e34 */
          FUN_00999578(&local_188,puVar26,&local_1e0,&local_90);
          if (*(int *)((long)local_1e0 + -4) != 0) {
            ppuVar18 = local_1e0 + -1;
            iVar10 = FUN_013a0a00(0xffffffff,ppuVar18);
            if (iVar10 == 1) {
              operator_delete__(ppuVar18);
            }
          }
        }
        puVar14 = puVar14 + 1;
        uVar20 = uVar20 - 1;
      } while (uVar20 != 0);
    }
                    /* try { // try from 00ba30b4 to 00ba30bf has its CatchHandler @ 00ba3d74 */
    (**(code **)(*param_1 + 0x270))(param_1,&local_188);
    plVar17 = (long *)param_1[0x104];
                    /* try { // try from 00ba30c4 to 00ba30cf has its CatchHandler @ 00ba3d78 */
    FUN_008f6bfc(&local_198,&local_158);
                    /* try { // try from 00ba30d4 to 00ba30db has its CatchHandler @ 00ba3d40 */
    local_1a0 = operator_new(0x10);
    uVar20 = local_190;
    puVar25 = local_198;
    local_198 = (undefined *)0x0;
    local_190 = 0;
    *local_1a0 = (long)puVar25;
    local_1a0[1] = uVar20;
    local_90 = (undefined **)0x2882aa;
    local_88 = 6;
                    /* try { // try from 00ba3108 to 00ba3137 has its CatchHandler @ 00ba3e00 */
    uVar7 = FUN_0122bc3c(plVar16,&local_90,0xffffffff);
    if (((int)uVar7 < 0) || (lVar11 = *(long *)(*plVar16 + (ulong)uVar7 * 8), lVar11 == 0)) {
      lVar11 = FUN_0122c33c();
    }
    FUN_008f7798(&local_1e0,lVar11);
                    /* try { // try from 00ba3144 to 00ba3157 has its CatchHandler @ 00ba3d4c */
    (**(code **)(*plVar17 + 0x30))(plVar17,uVar9,&local_188,&local_1a0,&local_1e0);
    local_1e0 = &PTR_LAB_013cc3e8;
    FUN_0122c6f4(auStack_1d8);
    plVar16 = local_1a0;
    if (local_1a0 != (long *)0x0) {
      FUN_008f6fe0(local_1a0);
      operator_delete(plVar16);
    }
    local_1a0 = (long *)0xffffffffffffffff;
    FUN_008f6fe0(&local_198);
    FUN_0122c6f4(&local_188);
    FUN_0122c6f4(&local_158);
    local_1e8 = 7;
    local_1f0 = "account";
                    /* try { // try from 00ba2df4 to 00ba2e0b has its CatchHandler @ 00ba3d70 */
  }
                    /* try { // try from 00ba318c to 00ba337f has its CatchHandler @ 00ba3dfc */
  (**(code **)(*param_1 + 0x148))(param_1);
  (**(code **)(*param_1 + 0x128))(param_1);
  (**(code **)(*param_1 + 0x130))(param_1);
  (**(code **)(*param_1 + 0x30))(param_1,param_2,0);
  (**(code **)(*param_1 + 0x160))(param_1,param_2);
  (**(code **)(*param_1 + 0xc0))(param_1);
  (**(code **)(*param_1 + 200))(param_1);
  (**(code **)(*param_1 + 0xa0))(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  (**(code **)(*param_1 + 0xb0))(param_1);
  (**(code **)(*param_1 + 0xd0))(param_1);
  FUN_00bc01a4(param_1 + 0xe7);
  (**(code **)(*param_1 + 0x70))(param_1);
  (**(code **)(*param_1 + 0xd8))(param_1);
  (**(code **)(*param_1 + 0xe0))(param_1);
  (**(code **)(*param_1 + 0xf0))(param_1);
  (**(code **)(*param_1 + 0xf8))(param_1);
  (**(code **)(*param_1 + 0x158))(param_1);
  (**(code **)(*param_1 + 0x110))(param_1);
  (**(code **)(*param_1 + 0x118))(param_1);
  (**(code **)(*param_1 + 0x120))(param_1);
  (**(code **)(*param_1 + 0x1c8))(param_1);
  (**(code **)(*param_1 + 0x1d0))(param_1);
  (**(code **)(*param_1 + 0x108))(param_1);
  (**(code **)(*param_1 + 0x150))(param_1);
  (**(code **)(*param_1 + 0x180))(param_1);
  FUN_00ba4f68(param_1);
  (**(code **)(*(long *)(param_1[0x26] + 0x4110) + 0x18))(&local_158,param_1[0x26] + 0x4110);
  FUN_009cbc30(&local_158);
  FUN_00c3122c();
  FUN_00ba5070(param_1);
  puVar25 = param_1[0x23];
                    /* try { // try from 00ba3394 to 00ba33bf has its CatchHandler @ 00ba3d2c */
  (**(code **)(*(long *)(param_1[0x26] + 0xe70) + 0x18))(&local_1e0,param_1[0x26] + 0xe70);
  local_158 = local_1e0;
  local_1e0 = (undefined **)0x0;
  uVar9 = auStack_1d8._0_4_;
  auStack_1d8._0_8_ = auStack_1d8._0_8_ & 0xffffffff00000000;
  local_150._0_4_ = uVar9;
  FUN_0121c414(&local_188,&local_158);
  local_208 = &DAT_002bc31a;
  if (local_188 != (undefined4 *)0x0) {
    local_208 = local_188;
  }
  local_200 = local_180;
                    /* try { // try from 00ba33e8 to 00ba33f7 has its CatchHandler @ 00ba3c94 */
  (**(code **)(*param_1 + 0x240))(&local_1f8,param_1,&local_208);
                    /* try { // try from 00ba3408 to 00ba3433 has its CatchHandler @ 00ba3d10 */
  (**(code **)(*(long *)(param_1[0x26] + 0xeb8) + 0x18))(&local_1e0,param_1[0x26] + 0xeb8);
  local_158 = local_1e0;
  local_1e0 = (undefined **)0x0;
  uVar9 = auStack_1d8._0_4_;
  auStack_1d8._0_8_ = auStack_1d8._0_8_ & 0xffffffff00000000;
  local_150 = (undefined **)CONCAT44(local_150._4_4_,uVar9);
  FUN_0121c414(&local_90,&local_158);
  local_220 = (undefined **)&DAT_002bc31a;
  if (local_90 != (undefined **)0x0) {
    local_220 = local_90;
  }
  local_218 = local_88;
                    /* try { // try from 00ba345c to 00ba346b has its CatchHandler @ 00ba3c80 */
  uVar13 = (**(code **)(*param_1 + 0x248))(&local_210,param_1,&local_220);
                    /* try { // try from 00ba346c to 00ba347f has its CatchHandler @ 00ba3c6c */
  FUN_00bbaf14(&local_198,uVar13,puVar25,&local_1f8,&local_210);
  puVar25 = local_198;
  local_198 = (undefined *)0x0;
  puVar24 = param_1[0xd7];
  param_1[0xd7] = puVar25;
  if ((puVar24 != puVar25) && (puVar24 != (undefined *)0x0)) {
    FUN_00e85b38(puVar24);
    operator_delete(puVar24);
    puVar25 = local_198;
    if (local_198 != (undefined *)0x0) {
      FUN_00e85b38(local_198);
      operator_delete(puVar25);
    }
  }
  local_198 = (undefined *)0xffffffffffffffff;
  if (local_210 != (void *)0x0) {
    FUN_008e3cf4(local_210);
    operator_delete(local_210);
  }
  local_210 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_90);
  if (local_1f8 != (void *)0x0) {
    FUN_00bbad18(local_1f8);
    operator_delete(local_1f8);
  }
  local_1f8 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_188);
  puVar25 = param_1[0xd7];
                    /* try { // try from 00ba3530 to 00ba35eb has its CatchHandler @ 00ba3dfc */
  (**(code **)(*(long *)(param_1[0x26] + 0x1490) + 0x18))(&local_158,param_1[0x26] + 0x1490);
  uVar7 = (uint)local_150;
  if (1 < (int)(uint)local_150) {
    uVar7 = 2;
  }
  uVar20 = (ulong)uVar7;
  if (uVar7 == 0) {
LAB_00ba35ac:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)(uint)local_150) {
      pcVar1 = "\x01";
    }
    pcVar3 = "";
    if ((uint)local_150 != 2) {
      pcVar3 = pcVar1;
    }
    if (*pcVar3 != '\0') goto LAB_00ba35c0;
    bVar6 = true;
  }
  else {
    ppuVar18 = local_158;
    pbVar21 = &DAT_00278081;
    do {
      uVar20 = uVar20 - 1;
      bVar4 = *(byte *)ppuVar18;
      bVar5 = *pbVar21;
      uVar7 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar7 = (uint)bVar4;
      }
      uVar22 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar22 = (uint)bVar5;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar22 <= uVar7) {
        pcVar1 = "\x01";
      }
      pcVar3 = "";
      if (uVar7 != uVar22) {
        pcVar3 = pcVar1;
      }
    } while ((*pcVar3 == '\0') &&
            (ppuVar18 = (undefined **)((long)ppuVar18 + 1), pbVar21 = pbVar21 + 1, uVar20 != 0));
    if (*pcVar3 == '\0') goto LAB_00ba35ac;
LAB_00ba35c0:
    if ((uint)local_150 == 1) {
      bVar6 = *(byte *)local_158 == 0x31;
    }
    else {
      bVar6 = false;
    }
  }
  FUN_00e85e6c(puVar25,bVar6);
  local_130 = &local_158;
  local_148 = 0;
  uStack_140 = 0;
  uStack_139 = 0;
  uStack_135 = 0;
  local_158 = &PTR_LAB_013dc5f8;
                    /* try { // try from 00ba360c to 00ba3613 has its CatchHandler @ 00ba3c58 */
  local_150 = param_1;
  FUN_00e85e7c(param_1[0xd7],&local_158);
  if (local_130 != (undefined ***)0x0) {
                    /* try { // try from 00ba3624 to 00ba362b has its CatchHandler @ 00ba3bc0 */
    (*(code *)(*local_130)[3])(local_130,&local_158);
  }
                    /* try { // try from 00ba3630 to 00ba3633 has its CatchHandler @ 00ba3c54 */
  iVar8 = FUN_009cd8f0(param_1[0x25]);
  if (iVar8 != 0) {
    iVar10 = 0;
    do {
      lVar11 = FUN_009cdb14(param_1[0x25],iVar10);
      local_230 = "import";
      local_228 = 6;
                    /* try { // try from 00ba3698 to 00ba369f has its CatchHandler @ 00ba3d3c */
      lVar23 = FUN_008f6710(lVar11 + 0x20,&local_230);
      if ((*(int *)(*(char **)(lVar23 + 8) + -4) == 1) && (**(char **)(lVar23 + 8) == '1')) {
        local_240 = "skipping account for sanitization, because it has import flag set!\n";
        local_238 = 0x43;
                    /* try { // try from 00ba36c4 to 00ba36cb has its CatchHandler @ 00ba3d38 */
        FUN_00c30fe4(&local_240);
      }
      else {
                    /* try { // try from 00ba3664 to 00ba3687 has its CatchHandler @ 00ba3de8 */
        (**(code **)(*param_1 + 0x270))(param_1,lVar11);
      }
      iVar10 = iVar10 + 1;
    } while (iVar8 != iVar10);
  }
                    /* try { // try from 00ba36d4 to 00ba36d7 has its CatchHandler @ 00ba3dfc */
  FUN_009cd528(param_1[0x25]);
  FUN_0109b820(&local_1e0);
  uVar13 = auStack_1d8._0_8_;
  ppuVar18 = local_1e0;
  local_130 = &local_158;
  uStack_135 = 0;
  local_158 = &PTR_LAB_013dc800;
  uStack_140 = 1;
  uStack_139 = 0;
  local_148 = 0x1f0;
  local_150 = param_1;
                    /* try { // try from 00ba3710 to 00ba3717 has its CatchHandler @ 00ba3c30 */
  plVar15 = operator_new(0x48);
  *plVar15 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar15 + 1);
  plVar15[8] = 0;
  *plVar15 = (long)&PTR_LAB_013ccaa8;
  plVar15[4] = 0;
  plVar15[3] = 0;
  plVar15[6] = 0;
  plVar15[5] = 0;
  *(undefined8 *)((long)plVar15 + 0x37) = 0;
  if (local_130 != (undefined ***)0x0) {
                    /* try { // try from 00ba3764 to 00ba3767 has its CatchHandler @ 00ba3ba4 */
    lVar11 = (*(code *)(*local_130)[2])();
    plVar15[8] = lVar11;
  }
  plVar15[2] = uVar13;
  plVar15[1] = (long)ppuVar18;
                    /* try { // try from 00ba377c to 00ba3787 has its CatchHandler @ 00ba3c04 */
  local_248 = plVar15;
  FUN_0109ed60(param_1 + 0x136,&local_248,5000);
  if (local_248 != (long *)0x0) {
    (**(code **)(*local_248 + 8))();
  }
  local_248 = (long *)0xffffffffffffffff;
                    /* try { // try from 00ba37b0 to 00ba37b3 has its CatchHandler @ 00ba3dfc */
  (**(code **)(*(long *)param_1[0xed] + 0x10))();
  puVar25 = param_1[0x23];
  local_258 = 0;
  uStack_254 = 0;
  pppuVar12 = *(undefined ****)(puVar25 + 0xf8);
  local_278 = &PTR_LAB_013dc678;
  puStack_270 = param_1[0xed];
  local_268 = FUN_00b00840;
  uStack_260 = 0;
  local_250 = &local_278;
  if (pppuVar12 == &local_278) {
    if (pppuVar12 != (undefined ***)0x0) {
                    /* try { // try from 00ba3824 to 00ba382b has its CatchHandler @ 00ba3b58 */
      (*(code *)(*pppuVar12)[3])(pppuVar12,&local_278);
      goto LAB_00ba3848;
    }
  }
  else {
    if (pppuVar12 != (undefined ***)0x0) {
                    /* try { // try from 00ba3800 to 00ba3807 has its CatchHandler @ 00ba3bd8 */
      (*(code *)(*pppuVar12)[3])(pppuVar12,puVar25 + 0xd0);
      *(undefined8 *)(puVar25 + 0xf8) = 0;
      if (local_250 == (undefined ***)0x0) goto LAB_00ba384c;
    }
                    /* try { // try from 00ba383c to 00ba3843 has its CatchHandler @ 00ba3bd8 */
    uVar13 = (*(code *)(*local_250)[2])(local_250,puVar25 + 0xd0);
    *(undefined8 *)(puVar25 + 0xf8) = uVar13;
LAB_00ba3848:
    local_250 = (undefined ***)0x0;
  }
LAB_00ba384c:
  puVar25 = param_1[0x23];
  pppuVar12 = *(undefined ****)(puVar25 + 0x128);
  local_288 = 0;
  uStack_284 = 0;
  local_2a8 = &PTR_LAB_013dc638;
  ppuStack_2a0 = param_1;
  local_298 = &LAB_00ba5338;
  uStack_290 = 0;
  local_280 = &local_2a8;
  if (pppuVar12 == &local_2a8) {
    if (pppuVar12 == (undefined ***)0x0) goto LAB_00ba38e0;
                    /* try { // try from 00ba38b8 to 00ba38bf has its CatchHandler @ 00ba3b54 */
    (*(code *)(*pppuVar12)[3])(pppuVar12,&local_2a8);
  }
  else {
    if (pppuVar12 != (undefined ***)0x0) {
                    /* try { // try from 00ba3894 to 00ba389b has its CatchHandler @ 00ba3bc4 */
      (*(code *)(*pppuVar12)[3])(pppuVar12,puVar25 + 0x100);
      *(undefined8 *)(puVar25 + 0x128) = 0;
      if (local_280 == (undefined ***)0x0) goto LAB_00ba38e0;
    }
                    /* try { // try from 00ba38d0 to 00ba38d7 has its CatchHandler @ 00ba3bc4 */
    uVar13 = (*(code *)(*local_280)[2])(local_280,puVar25 + 0x100);
    *(undefined8 *)(puVar25 + 0x128) = uVar13;
  }
  local_280 = (undefined ***)0x0;
LAB_00ba38e0:
  local_198 = (undefined *)((ulong)local_198 & 0xffffffff00000000);
                    /* try { // try from 00ba38f8 to 00ba3923 has its CatchHandler @ 00ba3d0c */
  (**(code **)(*(long *)(param_1[0x26] + 0x3d58) + 0x18))(&local_1e0,param_1[0x26] + 0x3d58);
  local_158 = local_1e0;
  local_1e0 = (undefined **)0x0;
  uVar9 = auStack_1d8._0_4_;
  auStack_1d8._0_8_ = auStack_1d8._0_8_ & 0xffffffff00000000;
  local_150 = (undefined **)CONCAT44(local_150._4_4_,uVar9);
  FUN_0121c414(&local_188,&local_158);
  local_2b8 = &DAT_002bc31a;
  if (local_188 != (undefined4 *)0x0) {
    local_2b8 = local_188;
  }
  local_2b0 = local_180;
                    /* try { // try from 00ba3944 to 00ba394f has its CatchHandler @ 00ba3c00 */
  uVar20 = FUN_010ff57c(&local_198,&local_2b8);
  if ((uVar20 & 1) == 0) {
    FUN_0121c4d4(&local_188);
  }
  else {
    iVar8 = (int)local_198;
    FUN_0121c4d4(&local_188);
    if (iVar8 != 0) {
      local_158 = (undefined **)0x0;
      local_150 = (undefined **)0x0;
                    /* try { // try from 00ba3968 to 00ba398b has its CatchHandler @ 00ba3b90 */
      FUN_00aea594(&local_158,0,0,&local_198,1);
      FUN_010a9f5c(param_1[0x23],&local_158);
      uVar7 = local_150._4_4_;
      lVar11 = (long)(int)local_150._4_4_;
      local_150 = (undefined **)((ulong)local_150._4_4_ << 0x20);
      if (uVar7 != 0) {
        memset(local_158,0,lVar11 << 2);
      }
      if (local_158 != (undefined **)0x0) {
        operator_delete__(local_158);
      }
    }
  }
  local_1e0 = (undefined **)(auStack_1d8 + 4);
  auStack_1d8._0_8_ = 0;
                    /* try { // try from 00ba39cc to 00ba39f3 has its CatchHandler @ 00ba3bec */
  FUN_01092bb8(&local_158,"/builds/master/acrobits/libsoftphone/shared/SoftphoneContext.cpp",
               0x17400000040,&local_1e0,1,&PTR_PTR_0141b4c0);
  FUN_0121c4d4(&local_1e0);
  if (local_158 != (undefined **)0x0) {
    local_188 = (undefined4 *)&DAT_0029b1fb;
    local_180 = 3;
    auStack_1d8._0_8_ = uRam000000000141b248;
    local_1e0 = (undefined **)PTR_s_event_0141b240;
                    /* try { // try from 00ba3a28 to 00ba3a3f has its CatchHandler @ 00ba3b7c */
    FUN_008bcf9c(&local_158,&local_1e0,&local_188,&PTR_s_appStart_0141b370);
    local_188 = (undefined4 *)&DAT_0029b1fb;
    local_180 = 3;
    auStack_1d8._0_8_ = _DAT_0141b3c8;
    local_1e0 = (undefined **)PTR_s_freshInstall_0141b3c0;
    local_88 = 1;
    local_90 = (undefined **)&DAT_002930b0;
    if (param_1[0x25][0x59] != '\0') {
      local_90 = (undefined **)&DAT_002aa829;
    }
                    /* try { // try from 00ba3a84 to 00ba3a97 has its CatchHandler @ 00ba3b78 */
    FUN_008e22fc(&local_158,&local_1e0,&local_188,&local_90);
    uVar13 = uRam000000000141b3b8;
    ppuVar18 = (undefined **)PTR_s_appLanguage_0141b3b0;
                    /* try { // try from 00ba3aa8 to 00ba3aaf has its CatchHandler @ 00ba3b74 */
    FUN_00c71248(&local_90);
    local_188 = (undefined4 *)&DAT_0029b1fb;
    local_180 = 3;
                    /* try { // try from 00ba3ac4 to 00ba3ad7 has its CatchHandler @ 00ba3b60 */
    local_1e0 = ppuVar18;
    auStack_1d8._0_8_ = uVar13;
    FUN_008ad3f0(&local_158,&local_1e0,&local_188,&local_90);
    FUN_0121c4d4(&local_90);
  }
  FUN_0109275c(&local_158);
                    /* try { // try from 00ba3aec to 00ba3b23 has its CatchHandler @ 00ba3d34 */
  FUN_00b79acc(param_1 + 0x54);
  (**(code **)(*param_1 + 0x178))(param_1);
  (**(code **)(*(long *)(param_1[0x26] + 0x47e8) + 0x18))(&local_158,param_1[0x26] + 0x47e8);
  iVar8 = FUN_009cbc30(&local_158);
  if (iVar8 < 2) {
    iVar8 = 1;
  }
  *(int *)(param_1 + 0xf8) = iVar8;
  return;
}

