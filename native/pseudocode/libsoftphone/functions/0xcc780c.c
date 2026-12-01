// rea decompile_all
// name: FUN_00cc780c
// address: 0xcc780c
// body: available
// range: 0xcc780c-0xcc795f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc780c(long param_1)

{
  bool bVar1;
  uint uVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long local_50;
  int local_48;
  long local_40;
  int local_38;
  
  iVar7 = *(int *)(param_1 + 0x160);
  if (iVar7 != 5) {
    if (iVar7 == 3) {
      FUN_00cc7b10(param_1);
      if (*(int *)(param_1 + 0x1c0) != 0) {
        FUN_00cc702c(param_1);
      }
      goto LAB_00cc7908;
    }
    if (iVar7 != 0) goto LAB_00cc7908;
  }
  FUN_010b9e24(param_1 + 0x78);
  uVar2 = *(uint *)(param_1 + 0x1a8);
  uVar5 = (ulong)uVar2;
  if (0 < (int)uVar2) {
    do {
      uVar8 = uVar5 - 1;
      lVar6 = *(long *)(param_1 + 0x1a0);
      plVar3 = *(long **)(lVar6 + uVar8 * 8);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
        lVar6 = *(long *)(param_1 + 0x1a0);
      }
      *(undefined8 *)(lVar6 + uVar8 * 8) = 0;
      bVar1 = 1 < uVar5;
      uVar5 = uVar8;
    } while (bVar1);
  }
  if (uVar2 != 0) {
    local_50 = *(long *)(param_1 + 0x1a0);
    local_48 = *(int *)(param_1 + 0x1a8);
    local_40 = local_50 + (long)(int)uVar2 * 8;
    local_38 = local_48 - uVar2;
    FUN_00cd0cc8(&local_50,&local_40);
    *(uint *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) - uVar2;
  }
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  **(undefined1 **)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  **(undefined1 **)(param_1 + 0x1c8) = 0;
LAB_00cc7908:
  iVar7 = *(int *)(param_1 + 0x198);
  if (iVar7 != 0) {
    lVar6 = (long)iVar7 * 8;
    do {
      lVar6 = lVar6 + -8;
      puVar4 = *(undefined8 **)(*(long *)(*(long *)(param_1 + 400) + lVar6) + 0x88);
      if (puVar4 != (undefined8 *)0x0) {
        (**(code **)*puVar4)();
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return;
}

