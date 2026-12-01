// rea decompile_all
// name: FUN_00d391b4
// address: 0xd391b4
// body: available
// range: 0xd391b4-0xd392d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d391b4(long param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  
  *(undefined4 *)(param_1 + 0x1590) = 0;
  **(undefined1 **)(param_1 + 0x1588) = 0;
  uVar3 = *(uint *)(param_1 + 0x1580);
  if (*(uint *)(param_1 + 0x1584) != uVar3) {
    do {
      uVar1 = *(uint *)(param_1 + 0x1578);
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar3 / uVar1;
      }
      uVar1 = uVar3 - uVar2 * uVar1;
      uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
      *(uint *)(param_1 + 0x1580) = uVar3 + 1;
      uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x1570) + uVar4);
      *(undefined8 *)(*(long *)(param_1 + 0x1570) + uVar4) = 0;
                    /* try { // try from 00d39210 to 00d39223 has its CatchHandler @ 00d392ec */
      FUN_00d45314(param_1,uVar6,0,param_2);
      FUN_00cc30d4(uVar6);
      uVar3 = *(uint *)(param_1 + 0x1580);
    } while (*(uint *)(param_1 + 0x1584) != uVar3);
  }
  *(undefined4 *)(param_1 + 0x15f8) = 0;
  **(undefined1 **)(param_1 + 0x15f0) = 0;
  uVar3 = *(uint *)(param_1 + 0x15e8);
  if (*(uint *)(param_1 + 0x15ec) != uVar3) {
    do {
      uVar1 = *(uint *)(param_1 + 0x15e0);
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar3 / uVar1;
      }
      uVar1 = uVar3 - uVar2 * uVar1;
      uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
      *(uint *)(param_1 + 0x15e8) = uVar3 + 1;
      plVar5 = *(long **)(*(long *)(param_1 + 0x15d8) + uVar4);
      *(undefined8 *)(*(long *)(param_1 + 0x15d8) + uVar4) = 0;
                    /* try { // try from 00d39290 to 00d3929f has its CatchHandler @ 00d392d8 */
      FUN_00d45314(param_1,*(undefined8 *)(*plVar5 + 0x20),0,param_2);
      FUN_00cc1fd4(plVar5);
      operator_delete(plVar5);
      uVar3 = *(uint *)(param_1 + 0x15e8);
    } while (*(uint *)(param_1 + 0x15ec) != uVar3);
  }
  return;
}

