// rea decompile_all
// name: FUN_00c60838
// address: 0xc60838
// body: available
// range: 0xc60838-0xc60993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00c60838(long param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 local_b0;
  long *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  
  local_b0 = *param_3;
  local_a8 = (long *)param_3[1];
  uVar1 = *param_2;
  plVar3 = (long *)param_3[7];
  *param_3 = 0;
  param_3[1] = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  local_78 = (long *)0x0;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00c60890 to 00c60897 has its CatchHandler @ 00c609b0 */
    local_78 = (long *)(**(code **)(*plVar3 + 0x10))(plVar3,&local_a0);
    param_3[7] = 0;
  }
  plVar3 = (long *)param_3[0xd];
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_51 = 0;
  uStack_60 = 0;
  local_48 = (long *)0x0;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00c608c4 to 00c608c7 has its CatchHandler @ 00c609a0 */
    local_48 = (long *)(**(code **)(*plVar3 + 0x10))(plVar3,&local_70);
    param_3[0xd] = 0;
  }
  uVar4 = param_1 + 7U & 0xfffffffffffffff8;
                    /* try { // try from 00c608d8 to 00c608e7 has its CatchHandler @ 00c609c4 */
  FUN_00b22774(uVar4,uVar1,&local_b0);
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00c60900 to 00c60903 has its CatchHandler @ 00c6099c */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00c60920 to 00c60923 has its CatchHandler @ 00c60998 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  plVar3 = local_a8;
  if ((local_a8 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_a8 + 1), iVar2 == 1)) {
                    /* try { // try from 00c6094c to 00c60953 has its CatchHandler @ 00c60994 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  return uVar4;
}

