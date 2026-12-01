// rea decompile_all
// name: FUN_00b808f0
// address: 0xb808f0
// body: available
// range: 0xb808f0-0xb80abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b808f0(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined ***pppuVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined **local_b0;
  undefined8 *puStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined3 uStack_8c;
  long *local_88;
  undefined **local_80;
  undefined8 *puStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  local_50 = &DAT_002bc31a;
  if (DAT_01469180 != (undefined4 *)0x0) {
    local_50 = DAT_01469180;
  }
  local_48 = DAT_01469188;
  FUN_00b79c6c(param_1,param_2,&local_50);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  *param_1 = &PTR_FUN_013db460;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  *(undefined8 *)((long)param_1 + 0xd7) = 0;
  *(undefined1 *)((long)param_1 + 0xfc) = 0;
  param_1[0x1e] = (undefined1 *)((long)param_1 + 0xfc);
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
                    /* try { // try from 00b80978 to 00b8097b has its CatchHandler @ 00b80ae4 */
  lVar1 = FUN_00bb8808();
  pppuVar2 = *(undefined ****)(lVar1 + 0x110);
  uStack_5c = 0;
  uStack_60 = 0;
  local_80 = &PTR_LAB_013dbab0;
  puStack_78 = param_1;
  uStack_68 = 1;
  local_70 = 0x88;
  local_58 = &local_80;
  if (pppuVar2 != &local_80) {
    if (pppuVar2 != (undefined ***)0x0) {
                    /* try { // try from 00b809c4 to 00b809ef has its CatchHandler @ 00b80ad4 */
      (*(code *)(*pppuVar2)[3])(pppuVar2,lVar1 + 0xe8);
      *(undefined8 *)(lVar1 + 0x110) = 0;
      if (local_58 == (undefined ***)0x0) goto LAB_00b80a14;
    }
    uVar4 = (*(code *)(*local_58)[1])(local_58,lVar1 + 0xe8);
    *(undefined8 *)(lVar1 + 0x110) = uVar4;
    pppuVar2 = local_58;
  }
  if (pppuVar2 != (undefined ***)0x0) {
                    /* try { // try from 00b80a08 to 00b80a0f has its CatchHandler @ 00b80ac4 */
    (*(code *)(*pppuVar2)[3])(pppuVar2,&local_80);
    local_58 = (undefined ***)0x0;
  }
LAB_00b80a14:
                    /* try { // try from 00b80a14 to 00b80a17 has its CatchHandler @ 00b80ae4 */
  lVar1 = FUN_00bb8808();
  plVar3 = *(long **)(lVar1 + 0x230);
  uStack_8c = 0;
  uStack_90 = 0;
  local_b0 = &PTR_LAB_013dbab0;
  puStack_a8 = param_1;
  uStack_98 = 1;
  local_a0 = 0x90;
  local_88 = (long *)&local_b0;
  if ((undefined ***)plVar3 != &local_b0) {
    if (plVar3 != (long *)0x0) {
                    /* try { // try from 00b80a58 to 00b80a83 has its CatchHandler @ 00b80ac8 */
      (**(code **)(*plVar3 + 0x18))(plVar3,lVar1 + 0x208);
      *(undefined8 *)(lVar1 + 0x230) = 0;
      if (local_88 == (long *)0x0) {
        return;
      }
    }
    uVar4 = (**(code **)(*local_88 + 8))(local_88,lVar1 + 0x208);
    *(undefined8 *)(lVar1 + 0x230) = uVar4;
    plVar3 = local_88;
  }
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00b80a9c to 00b80aa3 has its CatchHandler @ 00b80ac0 */
    (**(code **)(*plVar3 + 0x18))(plVar3,&local_b0);
  }
  return;
}

