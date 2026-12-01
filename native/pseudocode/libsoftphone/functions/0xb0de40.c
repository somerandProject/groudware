// rea decompile_all
// name: FUN_00b0de40
// address: 0xb0de40
// body: available
// range: 0xb0de40-0xb0e37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b0de40(undefined8 param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  long lVar6;
  int *piVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  undefined8 local_100;
  int local_f8;
  undefined6 local_f4;
  undefined2 uStack_ee;
  undefined6 uStack_ec;
  undefined4 *local_98;
  uint local_90;
  undefined1 local_8c [4];
  undefined4 *local_88;
  int local_80;
  int *local_70;
  int local_68;
  ulong local_40;
  undefined4 local_38;
  
  piVar3 = (int *)FUN_0073a84c(param_2,&PTR_s_displayName_013ceee8);
  if (*piVar3 == 1) {
    if (piVar3[4] != 0) goto LAB_00b0e15c;
  }
  else {
    if (*piVar3 - 1U < 3) {
      FUN_01096c14(piVar3);
    }
    *piVar3 = 1;
    *(int **)(piVar3 + 2) = piVar3 + 5;
    piVar3[4] = 0;
    piVar3[5] = 0;
  }
  piVar3 = (int *)FUN_0073a84c(param_2,&PTR_s_fname_013ceff8);
  if (*piVar3 != 1) {
    if (*piVar3 - 1U < 3) {
      FUN_01096c14(piVar3);
    }
    *piVar3 = 1;
    *(int **)(piVar3 + 2) = piVar3 + 5;
    piVar3[4] = 0;
    piVar3[5] = 0;
  }
  FUN_0121c350(&local_70,piVar3 + 2,0,0x7fffffff);
                    /* try { // try from 00b0def8 to 00b0df4b has its CatchHandler @ 00b0e3c8 */
  piVar3 = (int *)FUN_0073a84c(param_2,&PTR_s_lname_013cf018);
  if (*piVar3 != 1) {
    if (*piVar3 - 1U < 3) {
      FUN_01096c14(piVar3);
    }
    *piVar3 = 1;
    *(int **)(piVar3 + 2) = piVar3 + 5;
    piVar3[4] = 0;
    piVar3[5] = 0;
  }
  FUN_0121c350(&local_88,piVar3 + 2,0,0x7fffffff);
                    /* try { // try from 00b0df4c to 00b0df9f has its CatchHandler @ 00b0e3c0 */
  piVar3 = (int *)FUN_0073a84c(param_2,&PTR_s_company_013cf028);
  if (*piVar3 != 1) {
    if (*piVar3 - 1U < 3) {
      FUN_01096c14(piVar3);
    }
    *piVar3 = 1;
    *(int **)(piVar3 + 2) = piVar3 + 5;
    piVar3[4] = 0;
    piVar3[5] = 0;
  }
  FUN_0121c350(&local_40,piVar3 + 2,0,0x7fffffff);
  local_90 = 0;
  local_98 = (undefined4 *)local_8c;
  local_8c[0] = 0;
  if (local_68 != 0) {
    local_f8 = local_68;
    piVar3 = &DAT_002bc31a;
    if (local_70 != (int *)0x0) {
      piVar3 = local_70;
    }
    local_100._0_4_ = (int)piVar3;
    local_100._4_4_ = (undefined4)((ulong)piVar3 >> 0x20);
                    /* try { // try from 00b0dfd8 to 00b0e04f has its CatchHandler @ 00b0e3d0 */
    FUN_0121d03c(&local_98,&local_100);
    FUN_0121d138(&local_98,0x20,1);
  }
  if (local_80 != 0) {
    local_f8 = local_80;
    puVar1 = &DAT_002bc31a;
    if (local_88 != (undefined4 *)0x0) {
      puVar1 = local_88;
    }
    local_100._0_4_ = (int)puVar1;
    local_100._4_4_ = (undefined4)((ulong)puVar1 >> 0x20);
    FUN_0121d03c(&local_98,&local_100);
    FUN_0121d138(&local_98,0x20,1);
  }
  if (local_90 == 0) {
    FUN_0121cbc8(&local_98,&local_40,0,0x7fffffff);
    if (local_90 != 0) goto LAB_00b0e058;
  }
  else {
LAB_00b0e058:
    uVar9 = 0;
    puVar1 = &DAT_002bc31a;
    if (local_98 != (undefined4 *)0x0) {
      puVar1 = local_98;
    }
    do {
      uVar10 = (uint)*(byte *)((long)puVar1 + uVar9);
      if ((uVar10 != 0x20 && 3 < uVar10 - 9) && (uVar10 == 0x20 || uVar10 - 9 != 4))
      goto LAB_00b0e09c;
      uVar9 = uVar9 + 1;
    } while (local_90 != uVar9);
    uVar9 = (ulong)local_90;
LAB_00b0e09c:
    iVar8 = (int)uVar9;
    iVar11 = (local_90 - iVar8) + 1;
    lVar6 = (long)iVar8 - (long)(int)local_90;
    pbVar4 = (byte *)((long)puVar1 + (long)(int)local_90 + -1);
    do {
      if (lVar6 == 0) {
        iVar11 = 0;
        break;
      }
      pbVar5 = pbVar4 + -1;
      bVar2 = *pbVar4;
      iVar11 = iVar11 + -1;
      lVar6 = lVar6 + 1;
      pbVar4 = pbVar5;
    } while ((bVar2 == 0x20) || (bVar2 - 9 < 5));
                    /* try { // try from 00b0e0e8 to 00b0e13b has its CatchHandler @ 00b0e3bc */
    piVar3 = (int *)FUN_0073a84c(param_2,&PTR_s_displayName_013ceee8);
    if (*piVar3 != 1) {
      if (*piVar3 - 1U < 3) {
        FUN_01096c14(piVar3);
      }
      *piVar3 = 1;
      *(int **)(piVar3 + 2) = piVar3 + 5;
      piVar3[4] = 0;
      piVar3[5] = 0;
    }
    local_f8 = iVar11;
    local_100 = (long)puVar1 + (long)iVar8;
    FUN_0121cc9c(piVar3 + 2,&local_100);
  }
  FUN_0121c4d4(&local_98);
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_70);
LAB_00b0e15c:
  piVar3 = (int *)FUN_0073a84c(param_2,&PTR_s_contactId_013ceed8);
  if (*piVar3 == 5) {
    local_f4 = 0;
    local_100._4_4_ = 0;
    local_f8 = 0;
    uStack_ee = 0;
    uStack_ec = 0;
    local_100._0_4_ = 1;
                    /* try { // try from 00b0e198 to 00b0e19f has its CatchHandler @ 00b0e394 */
    FUN_0104fa58(&local_100,*(undefined8 *)(piVar3 + 2));
    iVar11 = (int)local_100 + -1;
    piVar3 = (int *)FUN_0073a84c(param_2,&PTR_s_contactId_013ceed8);
    if (*piVar3 != 1) {
      if (*piVar3 - 1U < 3) {
        FUN_01096c14(piVar3);
      }
      *piVar3 = 1;
      *(int **)(piVar3 + 2) = piVar3 + 5;
      piVar3[4] = 0;
      piVar3[5] = 0;
    }
    local_70 = (int *)((ulong)&local_100 | 4);
    local_68 = iVar11;
    FUN_0121cc9c(piVar3 + 2,&local_70);
  }
  piVar3 = (int *)FUN_0073a84c(param_2,&PTR_s_checksum_013cef28);
  if (*piVar3 == 1) {
    if (piVar3[4] != 0) {
      FUN_0108be20(&local_100);
                    /* try { // try from 00b0e22c to 00b0e23b has its CatchHandler @ 00b0e390 */
      piVar3 = (int *)FUN_0073a84c(param_2,&PTR_s_checksum_013cef28);
      if (*piVar3 == 1) {
        piVar7 = *(int **)(piVar3 + 2);
        local_68 = piVar3[4];
      }
      else {
        if (*piVar3 - 1U < 3) {
                    /* try { // try from 00b0e284 to 00b0e28b has its CatchHandler @ 00b0e390 */
          FUN_01096c14(piVar3);
        }
        local_68 = 0;
        piVar7 = piVar3 + 5;
        *piVar3 = 1;
        *(int **)(piVar3 + 2) = piVar7;
        piVar3[4] = 0;
        piVar3[5] = 0;
      }
      local_70 = &DAT_002bc31a;
      if (piVar7 != (int *)0x0) {
        local_70 = piVar7;
      }
      FUN_0108bf14(&local_100,&local_70);
      FUN_0108d0a8(&local_88,&local_100);
                    /* try { // try from 00b0e2d0 to 00b0e2ff has its CatchHandler @ 00b0e3a8 */
      FUN_0070ea6c(&local_70,&local_88,1);
      local_40 = (ulong)&local_70 | 4;
      local_38 = 0x10;
      FUN_0121c414(&local_98,&local_40);
                    /* try { // try from 00b0e300 to 00b0e32f has its CatchHandler @ 00b0e380 */
      piVar3 = (int *)FUN_0073a84c(param_2,&PTR_s_checksum_013cef28);
      if (*piVar3 != 1) {
        if (*piVar3 - 1U < 3) {
          FUN_01096c14(piVar3);
        }
        *piVar3 = 1;
        *(int **)(piVar3 + 2) = piVar3 + 5;
        piVar3[4] = 0;
        piVar3[5] = 0;
      }
      FUN_0121cd54(piVar3 + 2,&local_98,0,0x7fffffff);
      FUN_0121c4d4(&local_98);
      FUN_0108be68(&local_100);
    }
  }
  else {
    if (*piVar3 - 1U < 3) {
      FUN_01096c14(piVar3);
    }
    *piVar3 = 1;
    *(int **)(piVar3 + 2) = piVar3 + 5;
    piVar3[4] = 0;
    piVar3[5] = 0;
  }
  FUN_009b0658(param_2);
  return;
}

