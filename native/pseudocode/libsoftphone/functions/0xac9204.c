// rea decompile_all
// name: FUN_00ac9204
// address: 0xac9204
// body: available
// range: 0xac9204-0xac94b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ac9204(long *param_1,undefined8 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *__s2;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  bool bVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  undefined1 auStack_b0 [16];
  undefined4 local_a0;
  long *local_98;
  undefined1 *puStack_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined8 local_70;
  undefined4 local_68;
  undefined3 uStack_64;
  bool local_61;
  
  uVar3 = *(uint *)(param_1 + 1);
  iVar4 = *(int *)(param_2 + 1);
  uVar12 = 0;
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar3) {
    lVar14 = *param_1;
    uVar13 = uVar3;
    do {
      uVar6 = uVar13 >> 1;
      puVar10 = (undefined8 *)(lVar14 + (long)(int)(uVar6 + uVar12) * 0x50);
      iVar5 = *(int *)(puVar10 + 1);
      iVar9 = iVar4;
      if (iVar5 <= iVar4) {
        iVar9 = iVar5;
      }
      if (iVar9 == 0) {
LAB_00ac9268:
        bVar8 = iVar5 != iVar4 && iVar5 < iVar4;
      }
      else {
        puVar11 = (undefined4 *)*puVar10;
        puVar2 = &DAT_002bc31a;
        if (puVar11 != (undefined4 *)0x0) {
          puVar2 = puVar11;
        }
        iVar9 = memcmp(puVar2,__s2,(long)iVar9);
        bVar8 = iVar9 < 0;
        if (iVar9 == 0) goto LAB_00ac9268;
      }
      uVar1 = uVar13 + ~uVar6;
      uVar13 = uVar6;
      if (bVar8) {
        uVar12 = uVar6 + uVar12 + 1;
        uVar13 = uVar1;
      }
    } while (0 < (int)uVar13);
  }
  if (uVar12 != uVar3) {
    lVar14 = *param_1;
    puVar10 = (undefined8 *)(lVar14 + (long)(int)uVar12 * 0x50);
    iVar5 = *(int *)(puVar10 + 1);
    iVar9 = iVar4;
    if (iVar5 <= iVar4) {
      iVar9 = iVar5;
    }
    if (iVar9 == 0) {
      if (iVar5 == iVar4) goto LAB_00ac9474;
    }
    else {
      puVar11 = (undefined4 *)*puVar10;
      puVar2 = &DAT_002bc31a;
      if (puVar11 != (undefined4 *)0x0) {
        puVar2 = puVar11;
      }
      iVar9 = memcmp(puVar2,__s2,(long)iVar9);
      if (iVar9 == 0 && iVar5 == iVar4) {
LAB_00ac9474:
        FUN_00ac8ca4(lVar14 + (long)(int)uVar12 * 0x50 + 0x10,param_3);
        return param_1;
      }
    }
  }
  FUN_0121c350(auStack_b0,param_2,0,0x7fffffff);
  puStack_90 = local_84;
  local_88 = 0;
  local_84[0] = 0;
  local_a0 = *param_3;
  local_98 = *(long **)(param_3 + 2);
  *(undefined8 *)(param_3 + 2) = 0;
  FUN_0121c688(&puStack_90,param_3 + 4);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,param_3 + 8);
  local_70 = *(undefined8 *)(param_3 + 0xc);
  local_68 = 0;
  uStack_64 = 0;
  local_61 = *(char *)((long)param_3 + 0x3f) == '\0';
  if (local_61) {
    local_68 = param_3[0xe];
  }
  local_61 = !local_61;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00ac93d0 to 00ac93fb has its CatchHandler @ 00ac94b8 */
    FUN_00ac8aa8(param_1,uVar12,0,auStack_b0);
  }
  else {
    FUN_00ac8e50(param_1,uVar12,0,auStack_b0);
  }
  if (local_61 == false) {
    local_61 = true;
  }
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&puStack_90);
  plVar7 = local_98;
  if (local_98 != (long *)0x0) {
    if ((int)local_98[0x14] - 1U < 2) {
                    /* try { // try from 00ac9438 to 00ac943f has its CatchHandler @ 00ac94b4 */
      FUN_0096ea60(local_98);
    }
    iVar4 = *(int *)((long)plVar7 + 0xa4);
    iVar9 = iVar4 + -1;
    *(int *)((long)plVar7 + 0xa4) = iVar9;
    if (iVar9 == 0 || iVar4 < 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  FUN_0121c4d4(auStack_b0);
  return param_1;
}

