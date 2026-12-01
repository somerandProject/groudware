// rea decompile_all
// name: FUN_012298fc
// address: 0x12298fc
// body: available
// range: 0x12298fc-0x1229b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012298fc(long *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long local_a0;
  int local_98;
  undefined4 *local_90;
  int local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  long local_60;
  int local_58;
  
  puVar6 = (undefined4 *)*param_1;
  iVar2 = puVar6[-1];
  lVar10 = (long)iVar2;
  puVar5 = &DAT_002bc31a;
  if (puVar6 != (undefined4 *)0x0) {
    puVar5 = puVar6;
  }
  lVar9 = 0;
  do {
    if (lVar10 + lVar9 == 0) goto LAB_01229a10;
    lVar3 = lVar9 + lVar10 + -1;
    lVar9 = lVar9 + -1;
  } while (*(char *)((long)puVar5 + lVar3) != ':');
  uVar8 = (uint)lVar9;
  if (uVar8 == 0) {
LAB_01229a10:
    local_70 = &DAT_002bc31a;
    local_68 = 0;
    lVar10 = FUN_012296e0(param_2,&local_70);
    if (lVar10 == 0) {
      return;
    }
    iVar2 = FUN_008e6370(param_3,lVar10);
    if (iVar2 != (int)param_3[1]) {
      lVar10 = *param_3 + (long)iVar2 * 0x20;
      if (*(int *)(lVar10 + 0x18) == 0) {
        return;
      }
      lVar10 = lVar10 + 0x10;
    }
    FUN_0121c350(&local_60,lVar10,0,0x7fffffff);
                    /* try { // try from 01229a70 to 01229aa3 has its CatchHandler @ 01229b68 */
    uVar4 = FUN_0121d138(&local_60,0x3a,1);
    puVar5 = (undefined4 *)*param_1;
    local_80 = &DAT_002bc31a;
    if (puVar5 != (undefined4 *)0x0) {
      local_80 = puVar5;
    }
    local_78 = puVar5[-1];
    FUN_0121d03c(uVar4,&local_80);
    lVar10 = FUN_0121b69c();
  }
  else {
    local_88 = iVar2 + uVar8;
    if (local_88 < 1) {
      return;
    }
    local_90 = puVar5;
    lVar3 = FUN_012296e0(param_2,&local_90);
    if (lVar3 == 0) {
      return;
    }
    iVar1 = FUN_008e6370(param_3,lVar3);
    if (iVar1 != (int)param_3[1]) {
      lVar3 = *param_3 + (long)iVar1 * 0x20;
      if (*(int *)(lVar3 + 0x18) == 0) {
        puVar6 = (undefined4 *)*param_1;
        puVar5 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          puVar5 = puVar6;
        }
        local_60 = (long)puVar5 + (ulong)(iVar2 + uVar8 + 1);
        local_58 = ~uVar8 + (puVar6[-1] - iVar2);
        lVar10 = FUN_0121b4a8(&local_60);
        lVar9 = *param_1;
        *param_1 = lVar10;
        if (*(int *)(lVar9 + -4) == 0) {
          return;
        }
        pvVar7 = (void *)(lVar9 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar2 == 1) {
          operator_delete__(pvVar7);
          return;
        }
        return;
      }
      lVar3 = lVar3 + 0x10;
    }
    FUN_0121c350(&local_60,lVar3,0,0x7fffffff);
    puVar6 = (undefined4 *)*param_1;
    puVar5 = &DAT_002bc31a;
    if (puVar6 != (undefined4 *)0x0) {
      puVar5 = puVar6;
    }
    local_a0 = (long)puVar5 + (lVar10 + lVar9 & 0xffffffffU);
    local_98 = (puVar6[-1] - iVar2) - uVar8;
                    /* try { // try from 012299fc to 01229a0b has its CatchHandler @ 01229b64 */
    FUN_0121d03c(&local_60,&local_a0);
    lVar10 = FUN_0121b69c();
  }
  lVar9 = *param_1;
  *param_1 = lVar10;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar7 = (void *)(lVar9 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  FUN_0121c4d4(&local_60);
  return;
}

