// rea decompile_all
// name: FUN_012acd0c
// address: 0x12acd0c
// body: available
// range: 0x12acd0c-0x12ace43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012acd0c(undefined8 *param_1,undefined8 param_2,code *param_3,ulong param_4,
                 undefined8 *param_5,undefined8 *param_6,long param_7)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_110;
  undefined4 local_108;
  undefined4 *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  long alStack_e0 [5];
  undefined8 *local_b8;
  undefined1 auStack_a8 [16];
  long local_98 [2];
  undefined1 auStack_88 [24];
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  
  FUN_012a6ff4(alStack_e0,param_2);
  plVar1 = (long *)((long)alStack_e0 + ((long)param_4 >> 1));
  if ((param_4 & 1) != 0) {
    param_3 = *(code **)(param_3 + *plVar1);
  }
  local_e8 = *(undefined4 *)(param_5 + 1);
  local_f8 = *(undefined4 *)(param_6 + 1);
  local_f0 = &DAT_002bc31a;
  if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
    local_f0 = (undefined4 *)*param_5;
  }
  local_100 = &DAT_002bc31a;
  if ((undefined4 *)*param_6 != (undefined4 *)0x0) {
    local_100 = (undefined4 *)*param_6;
  }
  if (*(char *)(param_7 + 0x17) == '\0') {
    puVar3 = (undefined8 *)(param_7 + 7U & 0xfffffffffffffff8);
    puVar4 = (undefined4 *)*puVar3;
    local_108 = *(undefined4 *)(puVar3 + 1);
    local_110 = &DAT_002bc31a;
    if (puVar4 != (undefined4 *)0x0) {
      local_110 = puVar4;
    }
  }
  else {
    local_110 = (undefined4 *)0x0;
    local_108 = 0;
  }
                    /* try { // try from 012acdcc to 012acde3 has its CatchHandler @ 012ace58 */
  (*param_3)(local_98,plVar1,&local_f0,&local_100,&local_110);
  local_b8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a8);
                    /* try { // try from 012ace0c to 012ace0f has its CatchHandler @ 012ace44 */
  uVar2 = FUN_00652e7c(auStack_88 + *(long *)(local_98[0] + -0x18));
  *param_1 = uVar2;
  local_70 = &DAT_013a97e0;
  FUN_0126cb58(auStack_60);
  return;
}

