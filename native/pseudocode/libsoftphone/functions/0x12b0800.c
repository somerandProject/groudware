// rea decompile_all
// name: FUN_012b0800
// address: 0x12b0800
// body: available
// range: 0x12b0800-0x12b08bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_012b0800(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_b8 [40];
  undefined8 *local_90;
  undefined1 auStack_80 [16];
  long local_70 [6];
  undefined1 *local_40;
  undefined8 uStack_38;
  
  uVar1 = FUN_012b170c(param_3);
  FUN_012b1860(auStack_b8,param_3);
                    /* try { // try from 012b0834 to 012b083b has its CatchHandler @ 012b08cc */
  uVar2 = FUN_012af874(auStack_b8);
  local_40 = (undefined1 *)((long)&uStack_38 + 4);
  uStack_38 = 0;
                    /* try { // try from 012b0854 to 012b086f has its CatchHandler @ 012b08bc */
  FUN_01092a80(local_70,
               "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/internal/NativeIncident.Factory.cpp"
               ,0x2500000057,&local_40,param_2,uVar1,uVar2);
  FUN_0121c4d4(&local_40);
  FUN_0109275c(local_70);
  local_90 = &DAT_013a97e0;
  FUN_0126cb58(auStack_80);
  return local_70[0] != 0;
}

