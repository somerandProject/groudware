// rea decompile_all
// name: FUN_009d4f88
// address: 0x9d4f88
// body: available
// range: 0x9d4f88-0x9d50e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009d4f88(long *param_1,undefined8 *param_2,int param_3)

{
  long *plVar1;
  undefined4 uVar2;
  long *plVar3;
  long *local_a0;
  undefined4 local_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  
  local_60 = local_54;
  local_50 = local_44;
  plVar1 = param_1 + 7;
  local_58 = 0;
  local_54[0] = 0;
  local_48 = 0;
  local_44[0] = 0;
  if (*(char *)((long)param_1 + 0x7f) == '\0') {
                    /* try { // try from 009d4fe0 to 009d505f has its CatchHandler @ 009d50ec */
    FUN_0121cbc8(&local_60,plVar1,0,0x7fffffff);
    FUN_0121cbc8(&local_50,param_1 + 9,0,0x7fffffff);
  }
  plVar3 = (long *)*param_2;
  uVar2 = *(undefined4 *)(param_2 + 1);
  local_a0 = plVar3;
  local_98 = uVar2;
  if (param_3 == 0xffff) {
    FUN_0121cc9c(&local_60,&local_a0);
    local_a0 = plVar3;
    local_98 = uVar2;
    FUN_0121cc9c(&local_50,&local_a0);
  }
  else {
    FUN_0121cc9c(auStack_70 + (long)param_3 * 0x10 + 0x10,&local_a0);
  }
                    /* try { // try from 009d5068 to 009d507b has its CatchHandler @ 009d50e8 */
  (**(code **)(*param_1 + 0x20))(&local_a0,param_1,&local_60);
  FUN_009d5b04(plVar1,&local_a0);
  FUN_0121c4d4(auStack_70);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(&local_a0);
  local_a0 = plVar1;
                    /* try { // try from 009d50b4 to 009d50bb has its CatchHandler @ 009d50ec */
  FUN_009d5c08(param_1 + 5,&local_a0);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_60);
  return;
}

