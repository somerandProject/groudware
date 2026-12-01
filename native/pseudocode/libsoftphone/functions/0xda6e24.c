// rea decompile_all
// name: FUN_00da6e24
// address: 0xda6e24
// body: available
// range: 0xda6e24-0xda706b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00da7030) */
/* WARNING: Removing unreachable block (ram,0x00da7040) */

long FUN_00da6e24(long *param_1,uint *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint *puVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  ulong uVar12;
  uint uVar13;
  void *local_50;
  undefined8 local_48;
  int local_40;
  void *local_38;
  uint *local_30;
  undefined4 local_28;
  
  uVar10 = *(uint *)(param_1 + 1);
  if ((int)uVar10 < 1) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0;
    uVar9 = uVar10;
    do {
      uVar4 = uVar9 >> 1;
      puVar1 = (undefined8 *)(*param_1 + (long)(int)(uVar4 + uVar13) * 0x20);
      uVar2 = *(uint *)(puVar1 + 1);
      uVar8 = uVar2;
      if (3 < (int)uVar2) {
        uVar8 = 4;
      }
      uVar12 = (ulong)uVar8;
      if (uVar8 == 0) {
        bVar5 = (int)uVar2 < 4;
      }
      else {
        puVar6 = param_2;
        puVar11 = (uint *)*puVar1;
        do {
          uVar12 = uVar12 - 1;
          uVar8 = *puVar11;
          uVar3 = *puVar6;
          if (uVar8 != uVar3) break;
          puVar6 = puVar6 + 1;
          puVar11 = puVar11 + 1;
        } while (uVar12 != 0);
        bVar5 = uVar8 < uVar3;
        if (uVar8 == uVar3) {
          bVar5 = (int)uVar2 < 4;
        }
      }
      uVar8 = uVar9 + ~uVar4;
      uVar9 = uVar4;
      if (bVar5) {
        uVar13 = uVar4 + uVar13 + 1;
        uVar9 = uVar8;
      }
    } while (0 < (int)uVar9);
  }
  if (uVar13 != uVar10) {
    lVar7 = *param_1;
    puVar1 = (undefined8 *)(lVar7 + (long)(int)uVar13 * 0x20);
    uVar9 = *(uint *)(puVar1 + 1);
    uVar10 = uVar9;
    if (3 < (int)uVar9) {
      uVar10 = 4;
    }
    uVar12 = (ulong)uVar10;
    if (uVar10 != 0) {
      puVar6 = (uint *)*puVar1;
      puVar11 = param_2;
      do {
        uVar12 = uVar12 - 1;
        uVar10 = *puVar6;
        uVar8 = *puVar11;
        if (uVar10 != uVar8) break;
        puVar6 = puVar6 + 1;
        puVar11 = puVar11 + 1;
      } while (uVar12 != 0);
      if (uVar10 != uVar8) goto LAB_00da6ef4;
    }
    if (uVar9 == 4) goto LAB_00da704c;
  }
LAB_00da6ef4:
  local_28 = 4;
                    /* try { // try from 00da6f08 to 00da6f13 has its CatchHandler @ 00da707c */
  local_30 = param_2;
  FUN_00da77d0(&local_50,&local_30);
  local_40 = 0;
  local_38 = (void *)0x0;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00da6f30 to 00da6fb7 has its CatchHandler @ 00da706c */
    FUN_00da71a8(param_1,uVar13,0,&local_50);
  }
  else {
    FUN_00da75dc(param_1,uVar13,0,&local_50);
  }
  if (local_40 != 0) {
    memset(local_38,0,(long)local_40);
  }
  local_40 = 0x7fffffff;
  if (local_38 != (void *)0x0) {
    operator_delete__(local_38);
  }
  uVar10 = local_48._4_4_;
  lVar7 = (long)(int)local_48._4_4_;
  local_48 = (ulong)local_48._4_4_ << 0x20;
  local_38 = (void *)0xffffffffffffffff;
  if (uVar10 != 0) {
    memset(local_50,0,lVar7 << 2);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  lVar7 = *param_1;
LAB_00da704c:
  return lVar7 + (long)(int)uVar13 * 0x20 + 0x10;
}

