// rea decompile_all
// name: FUN_00a2ef8c
// address: 0xa2ef8c
// body: available
// range: 0xa2ef8c-0xa2f0e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00a2ef8c(long *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 local_11e0;
  undefined8 uStack_11d8;
  undefined8 uStack_11d0;
  undefined7 uStack_11c8;
  undefined1 local_11c1;
  undefined7 uStack_11c0;
  long *local_11b8;
  char *local_11b0;
  undefined4 local_11a8;
  undefined1 auStack_11a0 [4432];
  
  FUN_00a11ae8(auStack_11a0);
                    /* try { // try from 00a2efb8 to 00a2efd3 has its CatchHandler @ 00a2f0f0 */
  FUN_009f56dc(auStack_11a0);
  uVar1 = (**(code **)(*param_1 + 200))(param_1,auStack_11a0);
  if ((uVar1 & 1) == 0) {
    local_11a8 = 0x35;
    local_11b0 = "AgentBase::updateAccount: not setting invalid account";
                    /* try { // try from 00a2f094 to 00a2f09b has its CatchHandler @ 00a2f0e8 */
    FUN_00c30fe4(&local_11b0);
  }
  else {
    uVar2 = 0;
    if (param_1[0x61] != 0) {
                    /* try { // try from 00a2efe4 to 00a2efeb has its CatchHandler @ 00a2f0ec */
      uVar2 = FUN_009fdd9c(param_1[0x61],auStack_11a0);
    }
    if ((int)param_1[0x5c] != 0) {
      lVar3 = param_1[0x5b];
      lVar4 = lVar3 + (long)(int)param_1[0x5c] * 0x38;
      do {
        local_11b8 = (long *)0x0;
        uStack_11d8 = 0;
        local_11e0 = 0;
        uStack_11c8 = 0;
        uStack_11d0 = 0;
        local_11c1 = 0;
        uStack_11c0 = 0;
                    /* try { // try from 00a2f040 to 00a2f047 has its CatchHandler @ 00a2f108 */
        local_11b8 = (long *)(**(code **)(**(long **)(lVar3 + 0x30) + 8))
                                       (*(long **)(lVar3 + 0x30),&local_11e0);
                    /* try { // try from 00a2f058 to 00a2f063 has its CatchHandler @ 00a2f0f8 */
        (**(code **)*local_11b8)(local_11b8,param_1[0x61],auStack_11a0,uVar2 & 1);
        if (local_11b8 != (long *)0x0) {
                    /* try { // try from 00a2f074 to 00a2f07b has its CatchHandler @ 00a2f0f4 */
          (**(code **)(*local_11b8 + 0x18))(local_11b8,&local_11e0);
        }
        lVar3 = lVar3 + 0x38;
      } while (lVar3 != lVar4);
    }
                    /* try { // try from 00a2f0a0 to 00a2f0bb has its CatchHandler @ 00a2f0ec */
    FUN_00a1b888(param_1,auStack_11a0);
    (**(code **)(*param_1 + 0x10))(param_1);
  }
  FUN_00a13188(auStack_11a0);
  return uVar1 & 1;
}

