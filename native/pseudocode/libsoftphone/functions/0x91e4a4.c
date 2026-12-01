// rea decompile_all
// name: FUN_0091e4a4
// address: 0x91e4a4
// body: available
// range: 0x91e4a4-0x91e5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0091e4a4(long param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  long *local_28;
  
  (**(code **)(**(long **)(param_1 + 0x38) + 0x18))();
  local_60 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_60 = (undefined4 *)*param_3;
  }
  local_58 = *(undefined4 *)(param_3 + 1);
  local_28 = (long *)*param_2;
  uVar4 = *(undefined8 *)(DAT_014693a0 + 0x7e0);
  if (local_28 != (long *)0x0) {
    *(int *)((long)local_28 + 0xa4) = *(int *)((long)local_28 + 0xa4) + 1;
  }
                    /* try { // try from 0091e520 to 0091e52b has its CatchHandler @ 0091e614 */
  uVar3 = FUN_00adcccc(uVar4,&local_60,&local_28);
  plVar5 = local_28;
  if (local_28 != (long *)0x0) {
    if ((int)local_28[0x14] - 1U < 2) {
                    /* try { // try from 0091e548 to 0091e54f has its CatchHandler @ 0091e5ec */
      FUN_0096ea60(local_28);
    }
    iVar1 = *(int *)((long)plVar5 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar5 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  if ((uVar3 & 1) == 0) {
    plVar5 = *(long **)(param_1 + 0x38);
    local_50 = &DAT_002bc31a;
    local_48 = 0;
    FUN_0121c414(auStack_70,&local_50);
    local_50 = &DAT_002bc31a;
    local_48 = 0;
                    /* try { // try from 0091e594 to 0091e59f has its CatchHandler @ 0091e600 */
    FUN_0121c414(auStack_80,&local_50);
                    /* try { // try from 0091e5a8 to 0091e5bf has its CatchHandler @ 0091e5f0 */
    (**(code **)(*plVar5 + 0x90))(plVar5,param_3,0,auStack_70,auStack_80);
    FUN_0121c4d4(auStack_80);
    FUN_0121c4d4(auStack_70);
  }
  return uVar3 & 1;
}

