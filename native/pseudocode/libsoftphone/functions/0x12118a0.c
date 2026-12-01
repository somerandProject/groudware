// rea decompile_all
// name: FUN_012118a0
// address: 0x12118a0
// body: available
// range: 0x12118a0-0x1211bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_012118a0(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  void *__s2;
  long lVar12;
  uint uVar13;
  long local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined8 local_a0;
  undefined8 local_98;
  void *local_90;
  undefined8 local_88;
  void *local_80;
  int local_78;
  
  uVar4 = *(uint *)(param_1 + 1);
  uVar11 = 0;
  iVar5 = *(int *)(param_2 + 1);
  __s2 = (void *)*param_2;
  if (0 < (int)uVar4) {
    lVar12 = *param_1;
    uVar13 = uVar4;
    do {
      uVar7 = uVar13 >> 1;
      puVar2 = (undefined8 *)(lVar12 + (long)(int)(uVar7 + uVar11) * 0x40);
      iVar6 = *(int *)(puVar2 + 1);
      iVar9 = iVar5;
      if (iVar6 <= iVar5) {
        iVar9 = iVar6;
      }
      if (iVar9 == 0) {
LAB_012118f8:
        bVar8 = iVar6 != iVar5 && iVar6 < iVar5;
      }
      else {
        puVar10 = (undefined4 *)*puVar2;
        puVar3 = &DAT_002bc31a;
        if (puVar10 != (undefined4 *)0x0) {
          puVar3 = puVar10;
        }
        iVar9 = memcmp(puVar3,__s2,(long)iVar9);
        bVar8 = iVar9 < 0;
        if (iVar9 == 0) goto LAB_012118f8;
      }
      uVar1 = uVar13 + ~uVar7;
      uVar13 = uVar7;
      if (bVar8) {
        uVar11 = uVar7 + uVar11 + 1;
        uVar13 = uVar1;
      }
    } while (0 < (int)uVar13);
  }
  if (uVar11 != uVar4) {
    lVar12 = *param_1;
    puVar2 = (undefined8 *)(lVar12 + (long)(int)uVar11 * 0x40);
    iVar6 = *(int *)(puVar2 + 1);
    iVar9 = iVar5;
    if (iVar6 <= iVar5) {
      iVar9 = iVar6;
    }
    if (iVar9 == 0) {
      if (iVar6 == iVar5) goto LAB_01211ba4;
    }
    else {
      puVar10 = (undefined4 *)*puVar2;
      puVar3 = &DAT_002bc31a;
      if (puVar10 != (undefined4 *)0x0) {
        puVar3 = puVar10;
      }
      iVar9 = memcmp(puVar3,__s2,(long)iVar9);
      if (iVar9 == 0 && iVar6 == iVar5) goto LAB_01211ba4;
    }
  }
  local_f0 = (long)&uStack_e8 + 4;
  uStack_e8 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  local_c8 = 0;
  local_d0 = (void *)0x0;
                    /* try { // try from 012119e8 to 012119f7 has its CatchHandler @ 01211be0 */
  local_80 = __s2;
  local_78 = iVar5;
  FUN_0121c414(auStack_c0,&local_80);
  local_b0 = local_a4;
  local_a8 = 0;
  local_a4[0] = 0;
  FUN_0121c688(&local_b0,&local_f0);
  local_90 = local_d0;
  local_a0 = local_e0;
  local_e0 = 0;
  local_d0 = (void *)0x0;
  local_98 = uStack_d8;
  uStack_d8 = 0;
  local_88 = local_c8;
  local_c8 = 0;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 01211a54 to 01211a7f has its CatchHandler @ 01211bd0 */
    FUN_00d6529c(param_1,uVar11,0,auStack_c0);
  }
  else {
    FUN_00d657e4(param_1,uVar11,0,auStack_c0);
  }
  if ((int)local_88 != 0) {
    iVar5 = (int)local_88 + -1;
    local_88 = CONCAT44(local_88._4_4_,iVar5);
    FUN_0121c4d4((void *)((long)local_90 + (long)iVar5 * 0x10));
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      lVar12 = (long)(int)local_88;
      local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,(int)(lVar12 + -1));
      FUN_0121c4d4((void *)((long)local_90 + (lVar12 + -1) * 0x10));
    }
  }
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ << 4);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  local_90 = (void *)0xffffffffffffffff;
  local_88 = 0x3fffffff7fffffff;
  FUN_008bf8bc(&local_a0);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(auStack_c0);
  if ((int)local_c8 != 0) {
    iVar5 = (int)local_c8 + -1;
    local_c8 = CONCAT44(local_c8._4_4_,iVar5);
    FUN_0121c4d4((void *)((long)local_d0 + (long)iVar5 * 0x10));
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      lVar12 = (long)(int)local_c8;
      local_c8._4_4_ = (int)((ulong)local_c8 >> 0x20);
      local_c8 = CONCAT44(local_c8._4_4_,(int)(lVar12 + -1));
      FUN_0121c4d4((void *)((long)local_d0 + (lVar12 + -1) * 0x10));
    }
  }
  if (local_c8._4_4_ != 0) {
    memset(local_d0,0,(long)local_c8._4_4_ << 4);
  }
  if (local_d0 != (void *)0x0) {
    operator_delete__(local_d0);
  }
  local_c8 = 0x3fffffff7fffffff;
  local_d0 = (void *)0xffffffffffffffff;
  FUN_008bf8bc(&local_e0);
  FUN_0121c4d4(&local_f0);
  lVar12 = *param_1;
LAB_01211ba4:
  return lVar12 + (long)(int)uVar11 * 0x40 + 0x10;
}

