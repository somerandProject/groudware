// rea decompile_all
// name: FUN_00bf9890
// address: 0xbf9890
// body: available
// range: 0xbf9890-0xbf9a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf9890(undefined8 *param_1,undefined8 *param_2,undefined1 *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  undefined8 local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  long local_b0;
  undefined8 uStack_a8;
  undefined4 *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  ulong uStack_88;
  undefined8 local_80;
  ulong uStack_78;
  undefined4 *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  ulong uStack_58;
  
  local_c0 = *param_2;
  uStack_b8 = *(undefined4 *)(param_2 + 1);
  uStack_88 = CONCAT44(uStack_b4,uStack_b8);
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  local_70 = (undefined4 *)0x0;
  uStack_68 = 0;
  local_80 = 0;
  uStack_78 = uStack_78 & 0xffffffff00000000;
                    /* try { // try from 00bf9900 to 00bf99ef has its CatchHandler @ 00bf9a0c */
  local_90 = local_c0;
  FUN_0117da1c(&local_70,&local_80,&local_c0,&local_90);
  uStack_98 = uStack_68;
  uStack_94 = uStack_64;
  local_a0 = local_70;
  FUN_0117db64(param_1,&local_a0);
  uStack_58 = uStack_78;
  local_60 = local_80;
  FUN_0117e344(param_1,*param_3,0,4,&local_60);
  uStack_78 = CONCAT44(uStack_b4,uStack_b8);
  local_60 = 0;
  uStack_58 = uStack_58 & 0xffffffff00000000;
  local_70 = (undefined4 *)0x0;
  uStack_68 = 0;
  local_80 = local_c0;
  FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
  uStack_88 = uStack_58;
  local_90 = local_60;
  FUN_0117db64(param_1,&local_90);
  uStack_a8 = CONCAT44(uStack_64,uStack_68);
  local_a0 = &DAT_002bc31a;
  if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
    local_a0 = (undefined4 *)*param_4;
  }
  _uStack_98 = CONCAT44(uStack_94,*(undefined4 *)(param_4 + 1));
  local_b0 = (long)local_70;
  FUN_0117d7a0(param_1,&local_a0,&local_b0);
  FUN_00bf9a20(param_1,&local_c0,param_5,param_6,param_7,param_8,param_9,param_10);
  FUN_0117dc58(param_1,&local_c0);
  return;
}

