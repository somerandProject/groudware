// rea decompile_all
// name: FUN_00b03f40
// address: 0xb03f40
// body: available
// range: 0xb03f40-0xb040fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b03f40(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  long *plVar2;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  plVar2 = *(long **)(param_2 + 8);
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 6) = 0xb4;
                    /* try { // try from 00b03fb4 to 00b03fdf has its CatchHandler @ 00b04108 */
  (**(code **)(*(long *)(*plVar2 + 0x49c8) + 0x18))(&local_50,*plVar2 + 0x49c8);
  local_38 = local_48;
  local_40 = local_50;
  local_50 = 0;
  local_48 = 0;
  FUN_0121c414(auStack_60,&local_40);
  FUN_0121cd54(param_1,auStack_60,0,0x7fffffff);
  FUN_0121c4d4(auStack_60);
                    /* try { // try from 00b04014 to 00b0403f has its CatchHandler @ 00b04104 */
  (**(code **)(*(long *)(**(long **)(param_2 + 8) + 0x4a18) + 0x18))
            (&local_50,**(long **)(param_2 + 8) + 0x4a18);
  local_38 = local_48;
  local_40 = local_50;
  local_50 = 0;
  local_48 = 0;
  FUN_0121c414(auStack_60,&local_40);
  FUN_0121cd54(param_1 + 2,auStack_60,0,0x7fffffff);
  FUN_0121c4d4(auStack_60);
                    /* try { // try from 00b04074 to 00b0409f has its CatchHandler @ 00b04100 */
  (**(code **)(*(long *)(**(long **)(param_2 + 8) + 0x4a68) + 0x18))
            (&local_50,**(long **)(param_2 + 8) + 0x4a68);
  local_38 = local_48;
  local_40 = local_50;
  local_50 = 0;
  local_48 = 0;
  FUN_0121c414(auStack_60,&local_40);
  FUN_0121cd54(param_1 + 4,auStack_60,0,0x7fffffff);
  FUN_0121c4d4(auStack_60);
                    /* try { // try from 00b040d4 to 00b040e3 has its CatchHandler @ 00b040fc */
  (**(code **)(*(long *)(**(long **)(param_2 + 8) + 0x4ab8) + 0x18))
            (&local_40,**(long **)(param_2 + 8) + 0x4ab8);
  uVar1 = FUN_009cbc30(&local_40);
  *(undefined4 *)(param_1 + 6) = uVar1;
  return;
}

