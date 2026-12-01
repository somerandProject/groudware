// rea decompile_all
// name: FUN_0107e6e8
// address: 0x107e6e8
// body: available
// range: 0x107e6e8-0x107e843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107e6e8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  int local_90 [4];
  undefined2 uStack_7e;
  undefined6 uStack_7c;
  ulong local_70;
  int local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  local_48 = *(undefined4 *)(param_2 + 1);
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*param_2;
  }
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
                    /* try { // try from 0107e738 to 0107e743 has its CatchHandler @ 0107e850 */
  uVar1 = FUN_0121d03c(param_1,&local_50);
  local_58 = 1;
  local_60 = &DAT_002c6263;
                    /* try { // try from 0107e758 to 0107e75f has its CatchHandler @ 0107e84c */
  uVar1 = FUN_0121d03c(uVar1,&local_60);
  stack0xffffffffffffff7c = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  uStack_7e = 0;
  uStack_7c = 0;
  local_90[0] = 1;
                    /* try { // try from 0107e77c to 0107e783 has its CatchHandler @ 0107e848 */
  FUN_0104f834(local_90,*(undefined4 *)((long)param_2 + 0x14));
  local_70 = (ulong)local_90 | 4;
  local_68 = local_90[0] + -1;
                    /* try { // try from 0107e798 to 0107e7a3 has its CatchHandler @ 0107e844 */
  FUN_0121d03c(uVar1,&local_70);
  if (*(int *)(param_2 + 4) != 0) {
    local_a0 = &DAT_002ad897;
    local_98 = 1;
                    /* try { // try from 0107e7c0 to 0107e7eb has its CatchHandler @ 0107e858 */
    uVar1 = FUN_0121d03c(param_1,&local_a0);
    local_a8 = *(undefined4 *)(param_2 + 4);
    local_b0 = &DAT_002bc31a;
    if ((undefined4 *)param_2[3] != (undefined4 *)0x0) {
      local_b0 = (undefined4 *)param_2[3];
    }
    FUN_0121d03c(uVar1,&local_b0);
  }
  if (*(int *)(param_2 + 6) != 0) {
    local_c0 = &DAT_002ad897;
    local_b8 = 1;
                    /* try { // try from 0107e800 to 0107e82b has its CatchHandler @ 0107e854 */
    uVar1 = FUN_0121d03c(param_1,&local_c0);
    local_c8 = *(undefined4 *)(param_2 + 6);
    local_d0 = &DAT_002bc31a;
    if ((undefined4 *)param_2[5] != (undefined4 *)0x0) {
      local_d0 = (undefined4 *)param_2[5];
    }
    FUN_0121d03c(uVar1,&local_d0);
  }
  return;
}

