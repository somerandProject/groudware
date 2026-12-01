// rea decompile_all
// name: FUN_011d35d0
// address: 0x11d35d0
// body: available
// range: 0x11d35d0-0x11d37fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x011d37c8) */
/* WARNING: Removing unreachable block (ram,0x011d37d8) */

long FUN_011d35d0(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  ulong uVar9;
  uint *puVar10;
  long lVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  void *local_40;
  undefined8 local_38;
  int local_30;
  void *local_28;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar3 = *(uint *)(param_2 + 1);
  if ((int)uVar2 < 1) {
    uVar14 = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = uVar2;
    do {
      uVar7 = uVar12 >> 1;
      puVar1 = (undefined8 *)(*param_1 + (long)(int)(uVar7 + uVar14) * 0x20);
      uVar4 = *(uint *)(puVar1 + 1);
      uVar5 = uVar3;
      if ((int)uVar4 <= (int)uVar3) {
        uVar5 = uVar4;
      }
      uVar9 = (ulong)uVar5;
      if (uVar5 == 0) {
        bVar8 = uVar4 != uVar3 && (int)uVar4 < (int)uVar3;
      }
      else {
        puVar10 = (uint *)*param_2;
        puVar13 = (uint *)*puVar1;
        do {
          uVar9 = uVar9 - 1;
          uVar5 = *puVar13;
          uVar6 = *puVar10;
          if (uVar5 != uVar6) break;
          puVar10 = puVar10 + 1;
          puVar13 = puVar13 + 1;
        } while (uVar9 != 0);
        bVar8 = uVar5 < uVar6;
        if (uVar5 == uVar6) {
          bVar8 = uVar4 != uVar3 && (int)uVar4 < (int)uVar3;
        }
      }
      uVar5 = uVar12 + ~uVar7;
      uVar12 = uVar7;
      if (bVar8) {
        uVar14 = uVar7 + uVar14 + 1;
        uVar12 = uVar5;
      }
    } while (0 < (int)uVar12);
  }
  if (uVar14 != uVar2) {
    lVar11 = *param_1;
    puVar1 = (undefined8 *)(lVar11 + (long)(int)uVar14 * 0x20);
    uVar12 = *(uint *)(puVar1 + 1);
    uVar2 = uVar3;
    if ((int)uVar12 <= (int)uVar3) {
      uVar2 = uVar12;
    }
    uVar9 = (ulong)uVar2;
    if (uVar2 != 0) {
      puVar10 = (uint *)*param_2;
      puVar13 = (uint *)*puVar1;
      do {
        uVar9 = uVar9 - 1;
        uVar2 = *puVar13;
        uVar5 = *puVar10;
        if (uVar2 != uVar5) break;
        puVar10 = puVar10 + 1;
        puVar13 = puVar13 + 1;
      } while (uVar9 != 0);
      if (uVar2 != uVar5) goto LAB_011d36f8;
    }
    if (uVar12 == uVar3) goto LAB_011d37e4;
  }
LAB_011d36f8:
                    /* try { // try from 011d3700 to 011d3707 has its CatchHandler @ 011d380c */
  FUN_00da8250(&local_40);
  local_30 = 0;
  local_28 = (void *)0x0;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 011d3724 to 011d374f has its CatchHandler @ 011d37fc */
    FUN_00da71a8(param_1,uVar14,0,&local_40);
  }
  else {
    FUN_00da75dc(param_1,uVar14,0,&local_40);
  }
  if (local_30 != 0) {
    memset(local_28,0,(long)local_30);
  }
  local_30 = 0x7fffffff;
  if (local_28 != (void *)0x0) {
    operator_delete__(local_28);
  }
  uVar2 = local_38._4_4_;
  lVar11 = (long)(int)local_38._4_4_;
  local_38 = (ulong)local_38._4_4_ << 0x20;
  local_28 = (void *)0xffffffffffffffff;
  if (uVar2 != 0) {
    memset(local_40,0,lVar11 << 2);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  lVar11 = *param_1;
LAB_011d37e4:
  return lVar11 + (long)(int)uVar14 * 0x20 + 0x10;
}

