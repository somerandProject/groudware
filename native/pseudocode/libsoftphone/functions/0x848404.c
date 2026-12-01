// rea decompile_all
// name: FUN_00848404
// address: 0x848404
// body: available
// range: 0x848404-0x84851f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00848404(undefined4 *param_1,undefined8 param_2,code *param_3,ulong param_4,
                 ChimeMeetingRoom *param_5,long *param_6)

{
  long *plVar1;
  undefined4 uVar2;
  undefined **local_238;
  undefined **local_230;
  undefined8 local_228;
  undefined **local_220;
  long local_218;
  ChimeMeetingRoom aCStack_210 [376];
  undefined8 *local_98;
  undefined1 auStack_88 [16];
  long lStack_78;
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  
  FUN_008487d4(&lStack_78,param_2);
  plVar1 = (long *)((long)&lStack_78 + ((long)param_4 >> 1));
  if ((param_4 & 1) != 0) {
    param_3 = *(code **)(param_3 + *plVar1);
  }
                    /* try { // try from 00848454 to 0084845f has its CatchHandler @ 0084854c */
  cz::acrobits::softphone::chime::data::ChimeMeetingRoom::ChimeMeetingRoom(aCStack_210,param_5);
  local_228 = *(undefined8 *)((long)param_6 + *(long *)(*param_6 + -0x18) + 8);
  local_218 = *(long *)((long)param_6 + *(long *)(*param_6 + -0x18) + 0x18);
  if (local_218 != 0) {
    *(int *)(local_218 + 4) = *(int *)(local_218 + 4) + 1;
  }
  local_220 = &PTR_FUN_013a97c0;
  local_238 = &PTR_LAB_013c3310;
  local_230 = &PTR_LAB_013c3338;
                    /* try { // try from 008484b0 to 008484c7 has its CatchHandler @ 00848520 */
  uVar2 = (*param_3)(plVar1,aCStack_210,&local_238);
  local_230 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_220);
  local_98 = &DAT_013a97e0;
  FUN_0126cb58(auStack_88);
  local_70 = &DAT_013a97e0;
  FUN_0126cb58(auStack_60);
  *param_1 = uVar2;
  return;
}

