// rea decompile_all
// name: FUN_00b60234
// address: 0xb60234
// body: available
// range: 0xb60234-0xb60327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b60234(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  long local_80 [6];
  undefined1 *local_50;
  undefined8 uStack_48;
  
  if (*(int *)(param_1 + 0x80) != 0) {
    local_50 = (undefined1 *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 00b60278 to 00b602a3 has its CatchHandler @ 00b6034c */
    uVar1 = FUN_0108f990(0);
    FUN_01092b54(local_80,
                 "/builds/master/acrobits/libsoftphone/shared/WebService/WebServiceAgentContextFree.h"
                 ,0xc700000053,&local_50,0,uVar1);
    FUN_0121c4d4(&local_50);
    if (local_80[0] != 0) {
      uStack_98 = param_2[1];
      local_a0 = *param_2;
      local_88 = 8;
      local_90 = "%{}: %{}";
                    /* try { // try from 00b602d0 to 00b602eb has its CatchHandler @ 00b60338 */
      FUN_009e797c(&local_50,&local_a0,param_3,param_4,param_5,param_6);
                    /* try { // try from 00b602f0 to 00b602ff has its CatchHandler @ 00b60328 */
      FUN_00a3bffc(local_80,&local_90,param_1 + 0x128,&local_50);
      FUN_0121c4d4(&local_50);
    }
    FUN_0109275c(local_80);
  }
  return;
}

