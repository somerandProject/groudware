// rea decompile_all
// name: FUN_00c9bfa0
// address: 0xc9bfa0
// body: available
// range: 0xc9bfa0-0xc9c0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c9bfa0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  char *local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 local_38;
  
  lVar3 = (long)*(int *)(param_1 + 0x210) + -1;
  plVar4 = *(long **)(*(long *)(param_1 + 0x208) + lVar3 * 8);
  *(int *)(param_1 + 0x210) = (int)lVar3;
  if (*(int *)(param_1 + 0x180) == 0) {
    *(undefined4 *)(param_1 + 0x184) = 1;
  }
  lVar3 = *plVar4;
  uVar2 = (ulong)(plVar4[1] - lVar3) >> 1;
  *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + (int)uVar2;
                    /* try { // try from 00c9bff8 to 00c9c023 has its CatchHandler @ 00c9c0cc */
  FUN_00c9d678(param_1,lVar3,uVar2,uVar2 & 0xffffffff);
  uVar1 = (**(code **)*param_2)(param_2,*plVar4,(int)plVar4[1] - (int)*plVar4 & 0xfffffffe);
  local_38 = 0xe;
  local_40 = "cannot enqueue";
  local_50 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
  local_48 = 0x69a0000004c;
                    /* try { // try from 00c9c050 to 00c9c05b has its CatchHandler @ 00c9c0c8 */
  FUN_00c9b200(uVar1,&local_40,&local_50);
  if (*(int *)(param_1 + 0x210) < *(int *)(param_1 + 0x214)) {
                    /* try { // try from 00c9c078 to 00c9c0a3 has its CatchHandler @ 00c9c0b8 */
    FUN_00ca3518(param_1 + 0x208,0,0,plVar4,1);
  }
  else {
    FUN_00ca3378(param_1 + 0x208,0,0,plVar4,1);
  }
  return;
}

