// rea decompile_all
// name: FUN_00c613dc
// address: 0xc613dc
// body: available
// range: 0xc613dc-0xc61637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c613dc(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined ***pppuVar4;
  undefined **local_c8;
  undefined8 *puStack_c0;
  undefined1 *local_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined3 uStack_a4;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *puStack_90;
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined3 uStack_74;
  undefined ***local_70;
  undefined **local_68;
  undefined8 *puStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined3 uStack_44;
  undefined ***local_40;
  undefined8 *local_38;
  
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *param_1 = &PTR_FUN_013e12b0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = &PTR_LAB_013e1380;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[10] = &PTR_FUN_013e1448;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  if (((DAT_01424768 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01424768), iVar1 != 0)) {
    DAT_01424758 = &PTR_LAB_013ab5f0;
    DAT_01424760 = 0;
    __cxa_guard_release(&DAT_01424768);
  }
  param_1[0xd] = &PTR_LAB_013ab5f0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined4 *)(param_1 + 0xe) = DAT_01424760;
                    /* try { // try from 00c61458 to 00c6145b has its CatchHandler @ 00c61674 */
  uVar2 = FUN_00bb83d4();
  uStack_44 = 0;
  uStack_48 = 0;
  local_68 = &PTR_LAB_013e14c8;
  local_40 = &local_68;
  local_58 = &LAB_00c616a8;
  uStack_50 = 0;
                    /* try { // try from 00c61484 to 00c6148f has its CatchHandler @ 00c61644 */
  puStack_60 = param_1;
  FUN_009096a8(uVar2,param_1,&local_68);
  if (local_40 != (undefined ***)0x0) {
                    /* try { // try from 00c614a0 to 00c614a7 has its CatchHandler @ 00c61640 */
    (*(code *)(*local_40)[3])(local_40,&local_68);
    local_40 = (undefined ***)0x0;
  }
                    /* try { // try from 00c614ac to 00c614af has its CatchHandler @ 00c61674 */
  lVar3 = FUN_00bb83d4();
  uStack_74 = 0;
  uStack_78 = 0;
  local_98 = &PTR_LAB_013e1508;
  local_70 = &local_98;
  local_88 = &LAB_00c618ec;
  uStack_80 = 0;
                    /* try { // try from 00c614e0 to 00c6152f has its CatchHandler @ 00c61664 */
  puStack_90 = param_1;
  local_38 = param_1;
  lVar3 = FUN_00922110(lVar3 + 0x160,&local_38);
  pppuVar4 = *(undefined ****)(lVar3 + 0x28);
  if (pppuVar4 != local_70) {
    if (pppuVar4 != (undefined ***)0x0) {
      (*(code *)(*pppuVar4)[3])(pppuVar4,lVar3);
      *(undefined8 *)(lVar3 + 0x28) = 0;
    }
    if (local_70 == (undefined ***)0x0) goto LAB_00c61550;
    uVar2 = (*(code *)(*local_70)[1])(local_70,lVar3);
    *(undefined8 *)(lVar3 + 0x28) = uVar2;
    pppuVar4 = local_70;
  }
  if (pppuVar4 != (undefined ***)0x0) {
                    /* try { // try from 00c61544 to 00c6154b has its CatchHandler @ 00c6163c */
    (*(code *)(*pppuVar4)[3])(pppuVar4,&local_98);
    local_70 = (undefined ***)0x0;
  }
LAB_00c61550:
                    /* try { // try from 00c61550 to 00c61553 has its CatchHandler @ 00c61674 */
  lVar3 = FUN_00bb83d4();
  uStack_a4 = 0;
  uStack_a8 = 0;
  local_c8 = &PTR_LAB_013e1548;
  local_a0 = &local_c8;
  local_b8 = &LAB_00c61f44;
  uStack_b0 = 0;
                    /* try { // try from 00c61584 to 00c615d3 has its CatchHandler @ 00c61654 */
  puStack_c0 = param_1;
  local_38 = param_1;
  lVar3 = FUN_00c39ec8(lVar3 + 0x180,&local_38);
  pppuVar4 = *(undefined ****)(lVar3 + 0x28);
  if (pppuVar4 != local_a0) {
    if (pppuVar4 != (undefined ***)0x0) {
      (*(code *)(*pppuVar4)[3])(pppuVar4,lVar3);
      *(undefined8 *)(lVar3 + 0x28) = 0;
    }
    if (local_a0 == (undefined ***)0x0) {
      return;
    }
    uVar2 = (*(code *)(*local_a0)[1])(local_a0,lVar3);
    *(undefined8 *)(lVar3 + 0x28) = uVar2;
    pppuVar4 = local_a0;
  }
  if (pppuVar4 != (undefined ***)0x0) {
                    /* try { // try from 00c615e8 to 00c615ef has its CatchHandler @ 00c61638 */
    (*(code *)(*pppuVar4)[3])(pppuVar4,&local_c8);
  }
  return;
}

