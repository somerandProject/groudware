// rea decompile_all
// name: FUN_011e381c
// address: 0x11e381c
// body: available
// range: 0x11e381c-0x11e39c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011e381c(undefined1 *param_1,undefined8 param_2,undefined1 *param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [8];
  undefined1 *local_e8;
  undefined1 auStack_e0 [8];
  undefined1 *local_d8;
  undefined1 auStack_d0 [8];
  undefined1 *local_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 local_90 [2];
  undefined4 *local_88;
  undefined4 local_80 [2];
  undefined4 *local_78;
  undefined4 local_70 [2];
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  FUN_011e3a2c(local_90);
                    /* try { // try from 011e3854 to 011e3863 has its CatchHandler @ 011e3a18 */
  FUN_011e3ac8(param_2,local_90,param_3);
  local_e8 = auStack_f0;
  if (local_88 == local_90) {
    local_90[0] = 1;
  }
  local_60 = local_88;
                    /* try { // try from 011e3884 to 011e3893 has its CatchHandler @ 011e3a08 */
  local_58 = local_90[0];
  FUN_0109becc(auStack_f0,&local_60,0);
  local_d8 = auStack_e0;
  local_60 = local_78;
  if (local_78 == local_80) {
    local_80[0] = 1;
  }
                    /* try { // try from 011e38bc to 011e38cb has its CatchHandler @ 011e39f8 */
  local_58 = local_80[0];
  FUN_0109becc(local_d8,&local_60,0);
  local_c8 = auStack_d0;
  local_60 = local_68;
  if (local_68 == local_70) {
    local_70[0] = 1;
  }
                    /* try { // try from 011e38f4 to 011e3903 has its CatchHandler @ 011e39e8 */
  local_58 = local_70[0];
  FUN_0109becc(local_c8,&local_60,0);
  uStack_f8 = param_4[1];
  local_100 = *param_4;
                    /* try { // try from 011e390c to 011e391f has its CatchHandler @ 011e39d8 */
  FUN_011e3d98(auStack_c0,param_2,auStack_f0,&local_100);
                    /* try { // try from 011e3920 to 011e3933 has its CatchHandler @ 011e39c8 */
  FUN_011e3b94(param_2,param_3,auStack_c0);
  FUN_0109c34c(auStack_a0);
  FUN_0109c34c(auStack_b0);
  FUN_0109c34c(auStack_c0);
  FUN_0109c34c(auStack_d0);
  FUN_0109c34c(auStack_e0);
  FUN_0109c34c(auStack_f0);
  uVar1 = *param_3;
  *(undefined1 **)(param_1 + 0x10) = param_1 + 8;
  *param_1 = uVar1;
  FUN_0109c0bc(param_1 + 8,param_3 + 8);
  *(undefined1 **)(param_1 + 0x20) = param_1 + 0x18;
  FUN_0109c0bc(param_1 + 0x18,param_3 + 0x18);
  FUN_0109c34c(local_70);
  FUN_0109c34c(local_80);
  FUN_0109c34c(local_90);
  return;
}

