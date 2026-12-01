// rea decompile_all
// name: FUN_009c6d08
// address: 0x9c6d08
// body: available
// range: 0x9c6d08-0x9c7363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c6d08(undefined8 param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  int *piVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  undefined8 local_130;
  int local_128;
  undefined6 local_124;
  undefined2 uStack_11e;
  undefined6 uStack_11c;
  undefined4 *local_c8;
  uint local_c0;
  undefined1 local_bc [4];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 *local_98;
  int local_90;
  int *local_80;
  int local_78;
  undefined4 *local_50;
  int local_48;
  
  piVar3 = (int *)FUN_0073a84c(param_2,&PTR_s_displayName_013ceee8);
  if (*piVar3 == 1) {
    if (piVar3[4] != 0) goto LAB_009c713c;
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
  FUN_0121c350(&local_80,piVar3 + 2,0,0x7fffffff);
                    /* try { // try from 009c6dc4 to 009c6e17 has its CatchHandler @ 009c73bc */
  piVar3 = (int *)FUN_0073a84c(param_2,&PTR_s_mname_013cf008);
  if (*piVar3 != 1) {
    if (*piVar3 - 1U < 3) {
      FUN_01096c14(piVar3);
    }
    *piVar3 = 1;
    *(int **)(piVar3 + 2) = piVar3 + 5;
    piVar3[4] = 0;
    piVar3[5] = 0;
  }
  FUN_0121c350(&local_98,piVar3 + 2,0,0x7fffffff);
                    /* try { // try from 009c6e18 to 009c6e6b has its CatchHandler @ 009c73b4 */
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
  FUN_0121c350(&local_50,piVar3 + 2,0,0x7fffffff);
                    /* try { // try from 009c6e6c to 009c6ebf has its CatchHandler @ 009c73ac */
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
  FUN_0121c350(auStack_a8,piVar3 + 2,0,0x7fffffff);
                    /* try { // try from 009c6ec0 to 009c6f13 has its CatchHandler @ 009c73a4 */
  piVar3 = (int *)FUN_0073a84c(param_2,&PTR_DAT_013cf128);
  if (*piVar3 != 1) {
    if (*piVar3 - 1U < 3) {
      FUN_01096c14(piVar3);
    }
    *piVar3 = 1;
    *(int **)(piVar3 + 2) = piVar3 + 5;
    piVar3[4] = 0;
    piVar3[5] = 0;
  }
  FUN_0121c350(auStack_b8,piVar3 + 2,0,0x7fffffff);
  local_c0 = 0;
  local_c8 = (undefined4 *)local_bc;
  local_bc[0] = 0;
  if (local_78 != 0) {
    local_128 = local_78;
    piVar3 = &DAT_002bc31a;
    if (local_80 != (int *)0x0) {
      piVar3 = local_80;
    }
    local_130._0_4_ = (int)piVar3;
    local_130._4_4_ = (undefined4)((ulong)piVar3 >> 0x20);
                    /* try { // try from 009c6f4c to 009c701f has its CatchHandler @ 009c73c4 */
    FUN_0121d03c(&local_c8,&local_130);
    FUN_0121d138(&local_c8,0x20,1);
  }
  if (local_90 != 0) {
    local_128 = local_90;
    puVar1 = &DAT_002bc31a;
    if (local_98 != (undefined4 *)0x0) {
      puVar1 = local_98;
    }
    local_130._0_4_ = (int)puVar1;
    local_130._4_4_ = (undefined4)((ulong)puVar1 >> 0x20);
    FUN_0121d03c(&local_c8,&local_130);
    FUN_0121d138(&local_c8,0x20,1);
  }
  if (local_48 != 0) {
    local_128 = local_48;
    puVar1 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      puVar1 = local_50;
    }
    local_130._0_4_ = (int)puVar1;
    local_130._4_4_ = (undefined4)((ulong)puVar1 >> 0x20);
    FUN_0121d03c(&local_c8,&local_130);
    FUN_0121d138(&local_c8,0x20,1);
  }
  uVar4 = (ulong)local_c0;
  if (local_c0 == 0) {
    FUN_0121cbc8(&local_c8,auStack_a8,0,0x7fffffff);
    uVar4 = (ulong)local_c0;
    if (local_c0 != 0) goto LAB_009c7028;
    FUN_0121cbc8(&local_c8,auStack_b8,0,0x7fffffff);
    uVar4 = (ulong)local_c0;
    if (local_c0 != 0) goto LAB_009c7028;
  }
  else {
LAB_009c7028:
    uVar11 = 0;
    puVar1 = &DAT_002bc31a;
    if (local_c8 != (undefined4 *)0x0) {
      puVar1 = local_c8;
    }
    do {
      uVar12 = (uint)*(byte *)((long)puVar1 + uVar11);
      if ((uVar12 != 0x20 && 3 < uVar12 - 9) && (uVar12 == 0x20 || uVar12 - 9 != 4))
      goto LAB_009c706c;
      uVar11 = uVar11 + 1;
    } while (uVar4 != uVar11);
    uVar11 = uVar4;
LAB_009c706c:
    iVar10 = (int)uVar11;
    iVar7 = (int)uVar4;
    iVar13 = (iVar7 - iVar10) + 1;
    lVar8 = (long)iVar10 - (long)iVar7;
    pbVar5 = (byte *)((long)puVar1 + (long)iVar7 + -1);
    do {
      if (lVar8 == 0) {
        iVar13 = 0;
        break;
      }
      pbVar6 = pbVar5 + -1;
      bVar2 = *pbVar5;
      iVar13 = iVar13 + -1;
      lVar8 = lVar8 + 1;
      pbVar5 = pbVar6;
    } while ((bVar2 == 0x20) || (bVar2 - 9 < 5));
                    /* try { // try from 009c70b8 to 009c710b has its CatchHandler @ 009c73a0 */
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
    local_128 = iVar13;
    local_130 = (long)puVar1 + (long)iVar10;
    FUN_0121cc9c(piVar3 + 2,&local_130);
  }
  FUN_0121c4d4(&local_c8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_a8);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_98);
  FUN_0121c4d4(&local_80);
LAB_009c713c:
  piVar3 = (int *)FUN_0073a84c(param_2,&PTR_s_contactId_013ceed8);
  if (*piVar3 == 5) {
    local_124 = 0;
    local_130._4_4_ = 0;
    local_128 = 0;
    uStack_11e = 0;
    uStack_11c = 0;
    local_130._0_4_ = 1;
                    /* try { // try from 009c7178 to 009c717f has its CatchHandler @ 009c7378 */
    FUN_0104fa58(&local_130,*(undefined8 *)(piVar3 + 2));
    iVar13 = (int)local_130 + -1;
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
    local_80 = (int *)((ulong)&local_130 | 4);
    local_78 = iVar13;
    FUN_0121cc9c(piVar3 + 2,&local_80);
  }
  piVar3 = (int *)FUN_0073a84c(param_2,&PTR_s_checksum_013cef28);
  if (*piVar3 == 1) {
    if (piVar3[4] != 0) {
      FUN_0108be20(&local_130);
                    /* try { // try from 009c720c to 009c721b has its CatchHandler @ 009c7374 */
      piVar3 = (int *)FUN_0073a84c(param_2,&PTR_s_checksum_013cef28);
      if (*piVar3 == 1) {
        piVar9 = *(int **)(piVar3 + 2);
        local_78 = piVar3[4];
      }
      else {
        if (*piVar3 - 1U < 3) {
                    /* try { // try from 009c7264 to 009c726b has its CatchHandler @ 009c7374 */
          FUN_01096c14(piVar3);
        }
        local_78 = 0;
        piVar9 = piVar3 + 5;
        *piVar3 = 1;
        *(int **)(piVar3 + 2) = piVar9;
        piVar3[4] = 0;
        piVar3[5] = 0;
      }
      local_80 = &DAT_002bc31a;
      if (piVar9 != (int *)0x0) {
        local_80 = piVar9;
      }
      FUN_0108bf14(&local_130,&local_80);
      FUN_0108d0a8(&local_98,&local_130);
                    /* try { // try from 009c72b0 to 009c72df has its CatchHandler @ 009c738c */
      FUN_0070ea6c(&local_80,&local_98,1);
      local_50 = (undefined4 *)((ulong)&local_80 | 4);
      local_48 = 0x10;
      FUN_0121c414(auStack_a8,&local_50);
                    /* try { // try from 009c72e0 to 009c730f has its CatchHandler @ 009c7364 */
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
      FUN_0121cd54(piVar3 + 2,auStack_a8,0,0x7fffffff);
      FUN_0121c4d4(auStack_a8);
      FUN_0108be68(&local_130);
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

