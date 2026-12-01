// rea decompile_all
// name: FUN_00cbff4c
// address: 0xcbff4c
// body: available
// range: 0xcbff4c-0xcc016f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00cbff4c(long param_1,long param_2)

{
  ulong *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined6 uStack_4c;
  ulong local_40;
  int local_38;
  
  puVar1 = (ulong *)&local_60;
  FUN_0121cbc8(param_2 + 0x1f0,param_1,0,0x7fffffff);
  FUN_0121cbc8(param_2 + 0x1f0,param_1,0,0x7fffffff);
  uVar2 = 2;
  if (*(int *)(param_1 + 0x10) != 1) {
    uVar2 = 3;
  }
  *(undefined4 *)(param_2 + 0x108) = uVar2;
  FUN_0121cbc8(param_2 + 0x170,param_1 + 0x18,0,0x7fffffff);
  if (-1 < *(long *)(param_1 + 0x28)) {
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_4e = 0;
    uStack_4c = 0;
    local_60 = 1;
                    /* try { // try from 00cbffe4 to 00cbffeb has its CatchHandler @ 00cc0188 */
    FUN_0104fa58(&local_60);
    local_38 = local_60 + -1;
    local_40 = (ulong)&local_60 | 4;
    FUN_0121cc9c(param_2 + 0x180,&local_40);
  }
  FUN_0121cbc8(param_2 + 0x1c0,param_1 + 0x30,0,0x7fffffff);
  FUN_0121cbc8(param_2 + 400,param_1 + 0x40,0,0x7fffffff);
  FUN_0121cbc8(param_2 + 0x1a0,param_1 + 0x50,0,0x7fffffff);
  FUN_0072fb34(&local_60,param_1 + 0x60);
  uVar3 = *(undefined8 *)(param_2 + 0x1b0);
  uVar4 = *(undefined8 *)(param_2 + 0x1b8);
  *(ulong *)(param_2 + 0x1b0) = CONCAT44(uStack_5c,local_60);
  local_60 = (int)uVar3;
  uStack_5c = (undefined4)((ulong)uVar3 >> 0x20);
  *(ulong *)(param_2 + 0x1b8) = CONCAT44(uStack_54,uStack_58);
  uStack_58 = (undefined4)uVar4;
  uStack_54 = (undefined4)((ulong)uVar4 >> 0x20);
  FUN_006a769c(&local_60);
  FUN_0121cbc8(param_2 + 0x1d0,param_1 + 0x70,0,0x7fffffff);
  if ((*(long *)(param_1 + 0x90) != 0) || (*(long *)(param_1 + 0x98) != 0x7fffffffffffffff)) {
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_4e = 0;
    uStack_4c = 0;
    local_60 = 1;
                    /* try { // try from 00cc00c4 to 00cc00cb has its CatchHandler @ 00cc0184 */
    FUN_0104fa58(&local_60,*(long *)(param_1 + 0x90) + 1);
    local_38 = local_60 + -1;
    local_40 = (ulong)&local_60 | 4;
    FUN_0121cc9c(param_2 + 0x210,&local_40);
    if (*(long *)(param_1 + 0x98) == 0x7fffffffffffffff) {
      uStack_58 = 1;
      local_60 = 0x2874cf;
      uStack_5c = 0;
    }
    else {
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_4e = 0;
      uStack_4c = 0;
      local_60 = 1;
                    /* try { // try from 00cc0134 to 00cc013b has its CatchHandler @ 00cc0170 */
      FUN_0104fa58(&local_60);
      puVar1 = &local_40;
      local_38 = local_60 + -1;
      local_40 = (ulong)&local_60 | 4;
    }
    FUN_0121cc9c(param_2 + 0x220,puVar1);
  }
  return param_2;
}

