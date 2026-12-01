// rea decompile_all
// name: FUN_00ab0bd4
// address: 0xab0bd4
// body: available
// range: 0xab0bd4-0xab11f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00ab0bd4(undefined8 *param_1,long param_2,undefined8 param_3,undefined ***param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined ***pppuVar12;
  long *plVar13;
  long *plVar14;
  undefined **ppuVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined **local_198;
  undefined8 *puStack_190;
  undefined1 *local_188;
  undefined8 uStack_180;
  undefined4 uStack_178;
  undefined3 uStack_174;
  undefined ***local_170;
  undefined1 auStack_168 [16];
  undefined **local_158;
  undefined8 local_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [28];
  undefined1 local_dc;
  undefined **local_d8;
  undefined4 local_d0;
  undefined1 local_cc [4];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined **local_98;
  undefined8 local_90;
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined3 uStack_74;
  undefined ***local_70;
  
  plVar10 = *(long **)(param_2 + 0x28);
  plVar14 = (long *)param_1[0x23];
  if (plVar14 != plVar10) {
    if (plVar14 != (long *)0x0) {
      (**(code **)(*plVar14 + 0x18))(plVar14,param_1 + 0x1e);
      param_1[0x23] = 0;
      plVar10 = *(long **)(param_2 + 0x28);
    }
    if (plVar10 != (long *)0x0) {
      uVar11 = (**(code **)(*plVar10 + 8))(plVar10,param_1 + 0x1e);
      param_1[0x23] = uVar11;
    }
  }
  FUN_0122c3d4(&local_c8,param_3);
  uVar23 = param_1[0x16];
  uVar20 = param_1[0x15];
  uVar11 = param_1[0x17];
  param_1[0x16] = uStack_c0;
  param_1[0x15] = local_c8;
  uVar21 = param_1[0x18];
  param_1[0x17] = local_b8;
  param_1[0x18] = local_b0;
  uVar16 = param_1[0x19];
  uVar22 = param_1[0x1a];
  param_1[0x19] = local_a8;
  param_1[0x1a] = local_a0;
  local_c8 = uVar20;
  uStack_c0 = uVar23;
  local_b8 = uVar11;
  local_b0 = uVar21;
  local_a8 = uVar16;
  local_a0 = uVar22;
  FUN_0122c6f4(&local_c8);
  if (param_4 == (undefined ***)0x0) {
    local_98 = (undefined **)0x0;
    local_90 = (undefined8 *)0x0;
    if ((undefined ***)(param_1 + 0x1b) != &local_98) {
      local_158 = (undefined **)param_1[0x1b];
      local_98 = (undefined **)0x0;
      local_90 = (undefined8 *)0x0;
      param_1[0x1b] = 0;
      local_150 = CONCAT44(local_150._4_4_,*(undefined4 *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
      FUN_007f4930(&local_158);
    }
    pppuVar12 = &local_98;
LAB_00ab0d34:
    FUN_007f4930(pppuVar12);
  }
  else if ((undefined ***)(param_1 + 0x1b) != param_4) {
    FUN_00ab27e0(&local_158,param_4);
    ppuVar15 = (undefined **)param_1[0x1b];
    pppuVar12 = &local_158;
    uVar5 = (int)local_150;
    param_1[0x1b] = local_158;
    local_150 = CONCAT44(local_150._4_4_,*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
    local_158 = ppuVar15;
    goto LAB_00ab0d34;
  }
  puVar18 = param_1 + 1;
  pbVar1 = (byte *)&DAT_002bc31a;
  if ((byte *)*puVar18 != (byte *)0x0) {
    pbVar1 = (byte *)*puVar18;
  }
  if (5 < *(int *)(param_1 + 2)) {
    bVar4 = pbVar1[5];
    uVar9 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar9 = (uint)bVar4;
    }
    if (uVar9 == 0x3a) {
      bVar4 = pbVar1[4];
      uVar9 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar9 = (uint)bVar4;
      }
      if (uVar9 == 0x73) {
        bVar4 = pbVar1[3];
        uVar9 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar9 = (uint)bVar4;
        }
        if (uVar9 == 0x70) {
          bVar4 = pbVar1[2];
          uVar9 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar9 = (uint)bVar4;
          }
          if (uVar9 == 0x74) {
            bVar4 = pbVar1[1];
            uVar9 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar9 = (uint)bVar4;
            }
            if (uVar9 == 0x74) {
              bVar4 = *pbVar1;
              uVar9 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar9 = (uint)bVar4;
              }
              bVar7 = uVar9 == 0x68;
              goto LAB_00ab0e14;
            }
          }
        }
      }
    }
  }
  bVar7 = false;
LAB_00ab0e14:
  plVar10 = param_1 + 0x1b;
  lVar17 = *plVar10;
  if (lVar17 != 0) {
    lVar19 = lVar17;
    do {
      iVar3 = *(int *)(lVar19 + 0x20);
      iVar8 = iVar3;
      if (7 < iVar3) {
        iVar8 = 8;
      }
      if (iVar8 == 0) {
LAB_00ab0e38:
        bVar6 = 8 < iVar3;
        if (iVar3 == 8) goto joined_r0x00ab0f24;
      }
      else {
        puVar2 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar19 + 0x18) != (undefined4 *)0x0) {
          puVar2 = *(undefined4 **)(lVar19 + 0x18);
        }
        iVar8 = memcmp("username",puVar2,(long)iVar8);
        bVar6 = iVar8 < 0;
        if (iVar8 == 0) goto LAB_00ab0e38;
      }
      lVar19 = *(long *)(lVar19 + (ulong)!bVar6 * 8);
    } while (lVar19 != 0);
  }
  local_158 = (undefined **)0x0;
  local_150 = 0;
  local_98 = (undefined **)&DAT_002bc31a;
  if ((undefined **)param_1[9] != (undefined **)0x0) {
    local_98 = (undefined **)param_1[9];
  }
  local_90 = (undefined8 *)CONCAT44(local_90._4_4_,*(undefined4 *)(param_1 + 10));
                    /* try { // try from 00ab0ea8 to 00ab0ecb has its CatchHandler @ 00ab121c */
  FUN_00bb1100(&local_d8,bVar7,0,&local_98,param_3,0,&local_158);
  FUN_00805638(&local_158);
  local_158 = (undefined **)0x28430b;
  local_150 = CONCAT44(local_150._4_4_,8);
                    /* try { // try from 00ab0ee8 to 00ab0ef7 has its CatchHandler @ 00ab1208 */
  uVar11 = FUN_0091b1b0(plVar10,&local_158);
  FUN_0121cd54(uVar11,&local_d8,0,0x7fffffff);
  FUN_0121c4d4(&local_d8);
  lVar17 = *plVar10;
joined_r0x00ab0f24:
  do {
    if (lVar17 == 0) {
      local_158 = (undefined **)0x0;
      local_150 = 0;
      local_98 = (undefined **)&DAT_002bc31a;
      if ((undefined **)param_1[0xb] != (undefined **)0x0) {
        local_98 = (undefined **)param_1[0xb];
      }
      local_90._4_4_ = (undefined4)((ulong)local_90 >> 0x20);
      local_90 = (undefined8 *)CONCAT44(local_90._4_4_,*(undefined4 *)(param_1 + 0xc));
                    /* try { // try from 00ab0fac to 00ab0fcb has its CatchHandler @ 00ab1204 */
      FUN_00bb1100(&local_d8,1,0,&local_98,param_3,0,&local_158);
      FUN_00805638(&local_158);
      local_158 = (undefined **)0x272386;
      local_150 = CONCAT44(local_150._4_4_,8);
                    /* try { // try from 00ab0fe8 to 00ab0ff3 has its CatchHandler @ 00ab1200 */
      uVar11 = FUN_0091b1b0(plVar10,&local_158);
      FUN_0121cd54(uVar11,&local_d8,0,0x7fffffff);
      FUN_0121c4d4(&local_d8);
LAB_00ab100c:
      FUN_007fb294(&local_158,puVar18);
                    /* try { // try from 00ab1018 to 00ab102b has its CatchHandler @ 00ab127c */
      FUN_0121c350(auStack_168,puVar18,0,0x7fffffff);
      local_90._0_4_ = 0x3e;
      local_98 = (undefined **)0x27c08d;
                    /* try { // try from 00ab1040 to 00ab104b has its CatchHandler @ 00ab126c */
      FUN_0121d03c(auStack_168,&local_98);
      local_d8 = (undefined **)local_cc;
      local_d0 = 0;
      local_cc[0] = 0;
      FUN_0121c688(&local_d8,auStack_168);
      local_98 = (undefined **)&DAT_002bc31a;
      if (local_d8 != (undefined **)0x0) {
        local_98 = local_d8;
      }
      local_90 = (undefined8 *)CONCAT44(local_90._4_4_,local_d0);
                    /* try { // try from 00ab1084 to 00ab108f has its CatchHandler @ 00ab125c */
      FUN_0121cc9c(&local_158,&local_98);
      local_dc = (int)local_150 != 0;
      FUN_0121c4d4(&local_d8);
      FUN_0121c4d4(auStack_168);
                    /* try { // try from 00ab10b0 to 00ab10b7 has its CatchHandler @ 00ab1258 */
      plVar14 = operator_new(0x238);
                    /* try { // try from 00ab10c0 to 00ab10cb has its CatchHandler @ 00ab1248 */
      FUN_00b5d2b0(plVar14,*param_1,&local_158,param_3);
      plVar13 = (long *)param_1[0x1d];
      param_1[0x1d] = plVar14;
      *plVar14 = (long)&PTR_FUN_013da9b0;
      if ((plVar13 != plVar14) && (plVar13 != (long *)0x0)) {
        (**(code **)(*plVar13 + 8))();
        plVar14 = (long *)param_1[0x1d];
      }
      local_170 = &local_198;
      uStack_174 = 0;
      uStack_178 = 0;
      local_198 = &PTR_LAB_013d62a0;
      local_98 = &PTR_LAB_013d62a0;
      local_70 = &local_98;
      local_188 = &LAB_00ab1290;
      uStack_180 = 0;
      uStack_74 = 0;
      uStack_78 = 0;
      local_88 = &LAB_00ab1290;
      uStack_80 = 0;
                    /* try { // try from 00ab1148 to 00ab115f has its CatchHandler @ 00ab1230 */
      puStack_190 = param_1;
      local_90 = param_1;
      uVar9 = (**(code **)(*plVar14 + 0x18))(plVar14,&local_98,plVar10,0,0);
      if (local_70 != (undefined ***)0x0) {
                    /* try { // try from 00ab1174 to 00ab117b has its CatchHandler @ 00ab11fc */
        (*(code *)(*local_70)[3])(local_70,&local_98);
      }
      if (local_170 != (undefined ***)0x0) {
                    /* try { // try from 00ab118c to 00ab1193 has its CatchHandler @ 00ab11f8 */
        (*(code *)(*local_170)[3])(local_170,&local_198);
        local_170 = (undefined ***)0x0;
      }
      FUN_0121c4d4(auStack_f8);
      FUN_0121c4d4(auStack_108);
      FUN_0121c4d4(auStack_118);
      FUN_0121c4d4(auStack_128);
      FUN_0121c4d4(auStack_138);
      FUN_0121c4d4(auStack_148);
      FUN_0121c4d4(&local_158);
      return uVar9 & 1;
    }
    iVar3 = *(int *)(lVar17 + 0x20);
    iVar8 = iVar3;
    if (7 < iVar3) {
      iVar8 = 8;
    }
    if (iVar8 == 0) {
LAB_00ab0f3c:
      bVar7 = 8 < iVar3;
      if (iVar3 == 8) goto LAB_00ab100c;
    }
    else {
      puVar2 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar17 + 0x18) != (undefined4 *)0x0) {
        puVar2 = *(undefined4 **)(lVar17 + 0x18);
      }
      iVar8 = memcmp("password",puVar2,(long)iVar8);
      bVar7 = iVar8 < 0;
      if (iVar8 == 0) goto LAB_00ab0f3c;
    }
    lVar17 = *(long *)(lVar17 + (ulong)!bVar7 * 8);
  } while( true );
}

