// rea decompile_all
// name: FUN_011aeba8
// address: 0x11aeba8
// body: available
// range: 0x11aeba8-0x11aeda7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011aeba8(long *param_1,ushort *param_2,undefined8 param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_4e0 [16];
  undefined1 auStack_4d0 [16];
  undefined8 local_4c0;
  undefined4 local_4b8;
  long *local_288;
  undefined8 local_280;
  undefined4 local_278;
  undefined1 auStack_270 [568];
  long *local_38;
  
  uVar1 = *param_2 & 0xff;
  if (uVar1 == 3) {
    uVar1 = *param_2 >> 8;
  }
  if (uVar1 < 3) {
    if (*param_1 == 0) {
      if (param_1[1] == 0) goto LAB_011aeda0;
      FUN_01083c88(auStack_270,4);
                    /* try { // try from 011aed30 to 011aed3b has its CatchHandler @ 011aeda8 */
      FUN_011ac254(param_3,auStack_270);
      local_4c0 = *(undefined8 *)(param_2 + 4);
      local_4b8 = *(undefined4 *)(param_2 + 8);
      (**(code **)(*local_38 + 0x20))(&local_280);
                    /* try { // try from 011aed60 to 011aed73 has its CatchHandler @ 011aeda8 */
      uVar3 = FUN_011aede0(param_1,&local_4c0,0x302,&local_280);
    }
    else {
      FUN_01083c88(auStack_270,2);
      FUN_01083c88(&local_4c0,4);
                    /* try { // try from 011aeca0 to 011aecb7 has its CatchHandler @ 011aedac */
      FUN_011ac254(param_3,auStack_270);
      FUN_011ac254(param_3,&local_4c0);
      local_280 = *(undefined8 *)(param_2 + 4);
      local_278 = *(undefined4 *)(param_2 + 8);
      (**(code **)(*local_38 + 0x20))(auStack_4d0);
      (**(code **)(*local_288 + 0x20))(auStack_4e0);
                    /* try { // try from 011aecf0 to 011aed03 has its CatchHandler @ 011aedac */
      uVar3 = FUN_011aefe0(param_1,&local_280,auStack_4d0,auStack_4e0);
      (**(code **)*local_288)();
    }
  }
  else {
    if ((4 < param_2[1] - 0x302) && (4 < param_2[1] - 0x102)) {
LAB_011aeda0:
      uVar3 = 0;
      goto LAB_011aed88;
    }
    uVar2 = FUN_0119c318();
    FUN_01083c88(auStack_270,uVar2);
                    /* try { // try from 011aec34 to 011aec3f has its CatchHandler @ 011aedc4 */
    FUN_011ac254(param_3,auStack_270);
    local_4c0 = *(undefined8 *)(param_2 + 4);
    local_4b8 = *(undefined4 *)(param_2 + 8);
    uVar1 = param_2[1];
    (**(code **)(*local_38 + 0x20))(&local_280);
                    /* try { // try from 011aec68 to 011aec7b has its CatchHandler @ 011aedc4 */
    uVar3 = FUN_011aede0(param_1,&local_4c0,uVar1,&local_280);
  }
  (**(code **)*local_38)();
LAB_011aed88:
  return uVar3 & 1;
}

