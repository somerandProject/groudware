// rea decompile_all
// name: FUN_00f8946c
// address: 0xf8946c
// body: available
// range: 0xf8946c-0xf89563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8946c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined1 *local_f0;
  undefined1 **ppuStack_e8;
  undefined8 *puStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_b0 [40];
  int local_88;
  undefined1 auStack_78 [72];
  
  local_120 = param_3;
  uStack_118 = param_4;
  local_110 = param_5;
  uStack_108 = param_6;
  local_100 = param_7;
  uStack_f8 = param_8;
  iVar1 = FUN_00f8d234(param_1,1,auStack_b0);
  if (iVar1 != 0) {
    FUN_00f8d584(param_1,&DAT_002c477d,auStack_b0);
    if (0 < local_88) {
      FUN_00f86e40(param_1,"%s:%d: ",auStack_78);
      goto LAB_00f89524;
    }
  }
  FUN_00f86e40(param_1,&DAT_002bc31a);
LAB_00f89524:
  uStack_d8 = 0xffffff80ffffffd0;
  local_f0 = (undefined1 *)register0x00000008;
  ppuStack_e8 = &local_f0;
  puStack_e0 = &local_120;
  FUN_00f86dec(param_1,param_2,&local_f0);
  FUN_00f8880c(param_1,2);
  FUN_00f88720(param_1);
  return;
}

