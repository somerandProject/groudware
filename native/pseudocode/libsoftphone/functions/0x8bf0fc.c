// rea decompile_all
// name: FUN_008bf0fc
// address: 0x8bf0fc
// body: available
// range: 0x8bf0fc-0x8bf237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008bf0fc(undefined8 *param_1,int param_2)

{
  char *local_110;
  undefined4 local_108;
  undefined1 *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  char local_c0 [96];
  undefined1 auStack_60 [16];
  undefined8 *local_50;
  undefined4 local_48;
  undefined8 local_28;
  
  local_28 = FUN_01237360();
  FUN_0108a8fc(local_c0);
  local_50 = &local_28;
  local_48 = 8;
  FUN_0108a9c8(local_c0,&local_50);
  FUN_0108b4fc(auStack_60);
  FUN_0108a92c(local_c0);
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  local_c8 = 0x10;
                    /* try { // try from 008bf17c to 008bf18b has its CatchHandler @ 008bf244 */
  local_d0 = auStack_60;
  FUN_0104d2f0(param_1,&local_d0,0);
  local_c0[0] = (local_28._1_1_ & 0xf) + 0x41;
  local_e0 = &DAT_002a1f58;
  local_d8 = 1;
  local_e8 = 1;
                    /* try { // try from 008bf1b8 to 008bf1c7 has its CatchHandler @ 008bf240 */
  local_f0 = local_c0;
  FUN_0121d5e4(param_1,&local_e0,&local_f0);
  local_110 = local_c0;
  local_f8 = 1;
  local_108 = 1;
  local_c0[0] = 'z' - (local_28._1_1_ & 0xf);
  local_100 = &DAT_0027266e;
                    /* try { // try from 008bf1f8 to 008bf207 has its CatchHandler @ 008bf23c */
  FUN_0121d5e4(param_1,&local_100,&local_110);
  if (*(int *)(param_1 + 1) <= param_2) {
    param_2 = *(int *)(param_1 + 1);
  }
                    /* try { // try from 008bf214 to 008bf21f has its CatchHandler @ 008bf238 */
  FUN_0121cf68(param_1,param_2,0);
  return;
}

