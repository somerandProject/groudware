// rea decompile_all
// name: FUN_01101b14
// address: 0x1101b14
// body: available
// range: 0x1101b14-0x1101cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01101b14(undefined8 *param_1,undefined8 param_2,code *param_3,undefined8 param_4,
                 long param_5)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined **local_90;
  long *plStack_88;
  long *local_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  undefined ***local_68;
  long *local_60;
  long *local_58;
  
  plVar3 = operator_new(0x60);
  *plVar3 = (long)&PTR_LAB_013f4298;
  plVar3[1] = 0x100000001;
  plVar3[5] = 0;
  plVar3[4] = 0;
  plVar3[7] = 0;
  plVar3[6] = 0;
  plVar4 = *(long **)(param_5 + 0x28);
  plVar3[9] = 0;
  plVar3[8] = 0;
  plVar6 = plVar3 + 2;
  plVar3[3] = 0;
  *plVar6 = 0;
  *(undefined8 *)((long)plVar3 + 0x57) = 0;
  *(undefined8 *)((long)plVar3 + 0x4f) = 0;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 01101b8c to 01101b93 has its CatchHandler @ 01101d08 */
    lVar5 = (**(code **)(*plVar4 + 0x10))(plVar4,plVar6);
    plVar3[7] = lVar5;
    *(undefined8 *)(param_5 + 0x28) = 0;
  }
                    /* try { // try from 01101ba0 to 01101ba7 has its CatchHandler @ 01101d34 */
  FUN_01102938(plVar3 + 8,param_4);
  *(undefined1 *)(plVar3 + 10) = 0;
  local_60 = plVar6;
  local_58 = plVar3;
  FUN_013a0a00(1,plVar3 + 1);
  uStack_70 = 0;
  local_90 = &PTR_LAB_013f42c0;
  local_68 = &local_90;
  uStack_78 = 0;
  local_71 = 0;
                    /* try { // try from 01101be4 to 01101bef has its CatchHandler @ 01101d10 */
  plStack_88 = plVar6;
  local_80 = plVar3;
  uVar1 = (*param_3)(param_2,&local_90);
  if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 01101c04 to 01101c0b has its CatchHandler @ 01101d04 */
    (*(code *)(*local_68)[3])(local_68,&local_90);
  }
  if ((uVar1 & 0x7f) != 3) {
                    /* try { // try from 01101c18 to 01101c1f has its CatchHandler @ 01101cfc */
    FUN_011018c0(&local_60);
  }
  plVar4 = local_58;
  plVar3 = local_60;
  local_60 = (long *)0x0;
  local_58 = (long *)0x0;
  *param_1 = plVar3;
  param_1[1] = plVar4;
  if (plVar4 != (long *)0x0) {
    FUN_013a0a00(1,plVar4 + 1);
    iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1);
    if (iVar2 == 1) {
                    /* try { // try from 01101c5c to 01101c63 has its CatchHandler @ 01101cf8 */
      (**(code **)(*plVar4 + 0x10))(plVar4);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  plVar3 = local_58;
  if ((local_58 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_58 + 1), iVar2 == 1)) {
                    /* try { // try from 01101cac to 01101cb3 has its CatchHandler @ 01101cf4 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  return;
}

