// rea decompile_all
// name: FUN_00ae36f8
// address: 0xae36f8
// body: available
// range: 0xae36f8-0xae37fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00ae36f8(long param_1,undefined8 *param_2,undefined4 param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  undefined4 local_38;
  
  local_40 = *param_2;
  local_38 = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_50,&local_40);
                    /* try { // try from 00ae3738 to 00ae3743 has its CatchHandler @ 00ae3814 */
  iVar1 = FUN_00805740((long *)(param_1 + 1000),auStack_50);
                    /* try { // try from 00ae376c to 00ae379f has its CatchHandler @ 00ae3810 */
  if (((iVar1 == *(int *)(param_1 + 0x3f0)) ||
      (plVar3 = *(long **)(*(long *)(param_1 + 1000) + (long)iVar1 * 0x18 + 0x10),
      plVar3 == (long *)0x0)) || (lVar4 = (**(code **)(*plVar3 + 0xf0))(), lVar4 == 0)) {
    uVar2 = 0;
  }
  else {
    plVar3 = *(long **)(param_4 + 0x28);
    uStack_60 = 0;
    local_58 = (long *)0x0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    local_61 = 0;
    uStack_70 = 0;
    if (plVar3 != (long *)0x0) {
      local_58 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_80);
    }
                    /* try { // try from 00ae37a4 to 00ae37b3 has its CatchHandler @ 00ae3800 */
    uVar2 = FUN_00ad0aac(lVar4,param_3,&local_80);
    if (local_58 != (long *)0x0) {
                    /* try { // try from 00ae37c8 to 00ae37cf has its CatchHandler @ 00ae37fc */
      (**(code **)(*local_58 + 0x18))(local_58,&local_80);
      local_58 = (long *)0x0;
    }
  }
  FUN_0121c4d4(auStack_50);
  return uVar2 & 1;
}

