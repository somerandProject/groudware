// rea decompile_all
// name: FUN_00bb0fc4
// address: 0xbb0fc4
// body: available
// range: 0xbb0fc4-0xbb10db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb0fc4(undefined8 param_1,long *param_2,uint param_3,undefined4 param_4,
                 undefined8 *param_5,undefined8 param_6,undefined1 *param_7)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 local_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined4 local_138;
  undefined **local_58;
  
  local_170 = 0;
  local_168 = 0;
  if ((param_7 != (undefined1 *)0x0) && (&local_170 != (undefined8 *)param_7)) {
                    /* try { // try from 00bb1010 to 00bb1057 has its CatchHandler @ 00bb10dc */
    FUN_00ab27e0(&local_140,param_7);
    uVar1 = local_138;
    uVar2 = local_140;
    local_140 = local_170;
    local_170 = uVar2;
    local_138 = local_168;
    local_168 = uVar1;
    FUN_007f4930(&local_140);
  }
  (**(code **)(*param_2 + 0x238))(param_2,&local_170);
  uVar2 = *param_5;
  uVar1 = *(undefined4 *)(param_5 + 1);
  *param_5 = 0;
  *(undefined4 *)(param_5 + 1) = 0;
  local_160 = 0;
  uStack_158 = 0;
  local_58 = &PTR_LAB_013dc4c8;
                    /* try { // try from 00bb1078 to 00bb10af has its CatchHandler @ 00bb10e4 */
  FUN_012023a8(&local_140);
  local_150 = uVar2;
  local_148 = uVar1;
  FUN_00c2ce08(param_1,param_3 & 1,param_4,&local_150,param_6,&local_170,&local_58,&local_160,
               &local_140);
  FUN_00805638(&local_160);
  FUN_007f4930(&local_170);
  return;
}

