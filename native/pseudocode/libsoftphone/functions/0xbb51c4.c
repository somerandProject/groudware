// rea decompile_all
// name: FUN_00bb51c4
// address: 0xbb51c4
// body: available
// range: 0xbb51c4-0xbb53b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb51c4(undefined8 param_1,long param_2,long param_3,undefined4 param_4)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_c0;
  int local_b8;
  undefined4 *local_b0;
  int local_a8;
  undefined4 *local_a0;
  int local_98;
  undefined1 auStack_90 [48];
  undefined4 *local_60;
  int local_58;
  undefined4 *local_50;
  int local_48;
  
  if (param_3 == 0) {
    FUN_0122c3b8(auStack_90);
  }
  else {
    FUN_0122c3d4();
  }
                    /* try { // try from 00bb520c to 00bb5237 has its CatchHandler @ 00bb53e4 */
  (**(code **)(*(long *)(*(long *)(param_2 + 0x130) + 0xe20) + 0x18))
            (&local_60,*(long *)(param_2 + 0x130) + 0xe20);
  local_48 = local_58;
  local_50 = local_60;
  local_60 = (undefined4 *)0x0;
  local_58 = 0;
  FUN_0121c414(&local_a0,&local_50);
  iVar2 = local_98;
  FUN_0121c4d4(&local_a0);
  uVar1 = DAT_014693a0;
  if (iVar2 == 0) {
    puVar3 = *(undefined4 **)(*(long *)(param_2 + 0x130) + 0xe48);
    local_48 = *(int *)(*(long *)(param_2 + 0x130) + 0xe50);
    local_50 = &DAT_002bc31a;
    if (puVar3 != (undefined4 *)0x0) {
      local_50 = puVar3;
    }
                    /* try { // try from 00bb52fc to 00bb5307 has its CatchHandler @ 00bb53cc */
    FUN_0121c414(&local_60,&local_50);
    iVar2 = local_58;
    FUN_0121c4d4(&local_60);
    uVar1 = DAT_014693a0;
    if (iVar2 == 0) {
                    /* try { // try from 00bb538c to 00bb5393 has its CatchHandler @ 00bb53b4 */
      FUN_00bb509c(param_1);
    }
    else {
      puVar3 = *(undefined4 **)(*(long *)(param_2 + 0x130) + 0xe48);
      local_48 = *(int *)(*(long *)(param_2 + 0x130) + 0xe50);
      local_50 = &DAT_002bc31a;
      if (puVar3 != (undefined4 *)0x0) {
        local_50 = puVar3;
      }
                    /* try { // try from 00bb533c to 00bb5347 has its CatchHandler @ 00bb53c8 */
      FUN_0121c414(&local_60,&local_50);
      local_c0 = &DAT_002bc31a;
      if (local_60 != (undefined4 *)0x0) {
        local_c0 = local_60;
      }
      local_b8 = local_58;
                    /* try { // try from 00bb5360 to 00bb537f has its CatchHandler @ 00bb53b8 */
      FUN_00bb0fc4(param_1,uVar1,0,param_4,&local_c0,auStack_90,0);
      FUN_0121c4d4(&local_60);
    }
  }
  else {
                    /* try { // try from 00bb5260 to 00bb528b has its CatchHandler @ 00bb53e0 */
    (**(code **)(*(long *)(*(long *)(param_2 + 0x130) + 0xe20) + 0x18))
              (&local_60,*(long *)(param_2 + 0x130) + 0xe20);
    local_48 = local_58;
    local_50 = local_60;
    local_60 = (undefined4 *)0x0;
    local_58 = 0;
    FUN_0121c414(&local_a0,&local_50);
    local_b0 = &DAT_002bc31a;
    if (local_a0 != (undefined4 *)0x0) {
      local_b0 = local_a0;
    }
    local_a8 = local_98;
                    /* try { // try from 00bb52ac to 00bb52cb has its CatchHandler @ 00bb53d0 */
    FUN_00bb0fc4(param_1,uVar1,0,param_4,&local_b0,auStack_90,0);
    FUN_0121c4d4(&local_a0);
  }
  FUN_0122c6f4(auStack_90);
  return;
}

