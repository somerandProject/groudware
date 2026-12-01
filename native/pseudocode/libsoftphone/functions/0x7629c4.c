// rea decompile_all
// name: FUN_007629c4
// address: 0x7629c4
// body: available
// range: 0x7629c4-0x762a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007629c4(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined **local_58;
  undefined **local_50;
  undefined8 *local_48;
  undefined **ppuStack_40;
  undefined8 local_38;
  undefined **local_30;
  undefined8 uStack_28;
  
  lVar1 = FUN_00c52b58();
  plVar2 = *(long **)(*(long *)(lVar1 + 0x20) + 8);
  uVar3 = (**(code **)(*plVar2 + 0x10))(plVar2,param_2);
  local_38 = 0;
  local_30 = &PTR_FUN_013a97c0;
  uStack_28 = 0;
  local_48 = &DAT_014a2be8;
  ppuStack_40 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_30);
  local_58 = &PTR_LAB_013aba80;
  local_50 = &PTR_LAB_013abaa8;
                    /* try { // try from 00762a30 to 00762a43 has its CatchHandler @ 00762a68 */
  FUN_012a4944(param_1,uVar3,&local_58);
  local_50 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&ppuStack_40);
  return;
}

