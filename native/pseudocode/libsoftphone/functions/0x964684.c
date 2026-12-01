// rea decompile_all
// name: FUN_00964684
// address: 0x964684
// body: available
// range: 0x964684-0x96484b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00964684(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  undefined4 *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  *param_1 = &PTR_FUN_013cf270;
  if (*(int *)(param_1 + 0x1c) != 0 || *(int *)(param_1 + 0x1e) != 0) {
    local_50 = (undefined4 *)((long)&local_48 + 4);
    local_48 = 0;
                    /* try { // try from 009646c8 to 009646d3 has its CatchHandler @ 00964854 */
    FUN_010816cc(param_1 + 0x1b,&local_50);
    local_40 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_40 = local_50;
    }
    local_38 = (undefined4)local_48;
                    /* try { // try from 009646f4 to 009646fb has its CatchHandler @ 00964850 */
    FUN_012342e4(&local_40);
    FUN_0121c4d4(&local_50);
  }
  FUN_0121c4d4(param_1 + 0x33);
  FUN_0121c4d4(param_1 + 0x31);
  FUN_0121c4d4(param_1 + 0x2c);
  FUN_0121c4d4(param_1 + 0x2a);
  FUN_0121c4d4(param_1 + 0x28);
  FUN_0121c4d4(param_1 + 0x26);
  FUN_0121c4d4(param_1 + 0x24);
  FUN_0121c4d4(param_1 + 0x22);
  FUN_0121c4d4(param_1 + 0x20);
                    /* try { // try from 00964754 to 00964757 has its CatchHandler @ 009648d0 */
  FUN_012339fc(*(undefined4 *)(param_1 + 0x1f));
  *(undefined4 *)(param_1 + 0x1f) = 0xffffffff;
  FUN_006c5e58(param_1 + 0x1d);
  FUN_0121c4d4(param_1 + 0x1b);
  FUN_0121c4d4(param_1 + 0x18);
  FUN_0121c4d4(param_1 + 0x15);
  FUN_006c5e58(param_1 + 0x13);
  FUN_0121c4d4(param_1 + 0x11);
  plVar2 = (long *)param_1[0x10];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 009647a8 to 009647ab has its CatchHandler @ 009648cc */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0xb);
    param_1[0x10] = 0;
  }
  plVar2 = (long *)param_1[10];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 009647c4 to 009647c7 has its CatchHandler @ 009648c8 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 5);
    param_1[10] = 0;
  }
  plVar2 = (long *)param_1[4];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 009647f0 to 009647f7 has its CatchHandler @ 0096484c */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if ((long *)param_1[1] != (long *)0x0) {
    (**(code **)(*(long *)param_1[1] + 8))();
  }
  param_1[1] = 0xffffffffffffffff;
  return;
}

