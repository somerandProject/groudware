// rea decompile_all
// name: FUN_0109fde4
// address: 0x109fde4
// body: available
// range: 0x109fde4-0x109fe9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0109fde4(long param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  iVar3 = *(int *)(param_2 + 8);
  FUN_0109fea0();
  if ((*(int *)(param_2 + 8) != iVar3) && (*(int *)(param_1 + 0x28) != 0)) {
    uVar6 = 0;
    do {
      uVar4 = FUN_0121d138(param_2,0x3b,1);
      puVar5 = *(undefined8 **)(*(long *)(param_1 + 0x20) + uVar6 * 8);
      puVar1 = (undefined4 *)*puVar5;
      puVar2 = (undefined4 *)puVar5[1];
      local_38 = puVar1[-1];
      local_40 = &DAT_002bc31a;
      if (puVar1 != (undefined4 *)0x0) {
        local_40 = puVar1;
      }
      local_50 = &DAT_002bc31a;
      if (puVar2 != (undefined4 *)0x0) {
        local_50 = puVar2;
      }
      local_48 = puVar2[-1];
      FUN_010a3aa4(uVar4,&local_40,&local_50);
      uVar6 = uVar6 + 1;
    } while (uVar6 != *(uint *)(param_1 + 0x28));
  }
  return param_2;
}

