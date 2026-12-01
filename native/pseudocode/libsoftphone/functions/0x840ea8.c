// rea decompile_all
// name: FUN_00840ea8
// address: 0x840ea8
// body: available
// range: 0x840ea8-0x84102f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00840ea8(long param_1,undefined8 *param_2,long *param_3,ChimeMeetingRoom *param_4,
                 long *param_5,StatusInfo *param_6)

{
  int iVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  StatusInfo aSStack_258 [8];
  undefined8 *local_250;
  undefined1 auStack_240 [16];
  undefined **local_230;
  undefined **local_228;
  undefined8 local_220;
  undefined **local_218;
  long local_210;
  ChimeMeetingRoom aCStack_208 [376];
  undefined8 *local_90;
  undefined1 auStack_80 [16];
  undefined **local_70;
  long local_68;
  
  lVar4 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if (lVar4 != 0) {
    *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 2;
  }
  pvVar3 = *(void **)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar4;
  local_70 = &PTR_FUN_013a97c0;
  local_68 = lVar4;
  if ((pvVar3 != (void *)0x0) &&
     (iVar1 = *(int *)((long)pvVar3 + 4) + -1, *(int *)((long)pvVar3 + 4) = iVar1, iVar1 == 0)) {
    FUN_01278a24(pvVar3);
    operator_delete(pvVar3);
  }
  if (lVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)(lVar4 + 8);
  }
  *param_2 = uVar2;
  FUN_0126cb58(&local_70);
  cz::acrobits::softphone::chime::data::ChimeMeetingRoom::ChimeMeetingRoom(aCStack_208,param_4);
  local_220 = *(undefined8 *)((long)param_5 + *(long *)(*param_5 + -0x18) + 8);
  local_210 = *(long *)((long)param_5 + *(long *)(*param_5 + -0x18) + 0x18);
  if (local_210 != 0) {
    *(int *)(local_210 + 4) = *(int *)(local_210 + 4) + 1;
  }
  local_218 = &PTR_FUN_013a97c0;
  local_230 = &PTR_LAB_013c3660;
  local_228 = &PTR_LAB_013c3688;
                    /* try { // try from 00840fb0 to 00840fbb has its CatchHandler @ 00841050 */
  cz::acrobits::softphone::chime::data::StatusInfo::StatusInfo(aSStack_258,param_6);
                    /* try { // try from 00840fc0 to 00840fdf has its CatchHandler @ 00841030 */
  FUN_008410a4(param_1 + 0x10,param_2 + 1,aCStack_208,&local_230,aSStack_258);
  local_250 = &DAT_013a97e0;
  FUN_0126cb58(auStack_240);
  local_228 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_218);
  local_90 = &DAT_013a97e0;
  FUN_0126cb58(auStack_80);
  return;
}

