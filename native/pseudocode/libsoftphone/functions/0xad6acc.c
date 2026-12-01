// rea decompile_all
// name: FUN_00ad6acc
// address: 0xad6acc
// body: available
// range: 0xad6acc-0xad6c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad6acc(long param_1)

{
  undefined ***pppuVar1;
  undefined8 uVar2;
  long lVar3;
  undefined **local_88;
  long lStack_80;
  undefined8 local_78;
  undefined7 uStack_70;
  undefined1 local_69;
  undefined7 uStack_68;
  undefined ***local_60;
  undefined **local_58;
  long lStack_50;
  undefined8 local_48;
  undefined7 uStack_40;
  undefined1 local_39;
  undefined7 uStack_38;
  undefined ***local_30;
  long local_28;
  
  if (*(char *)(param_1 + 0x440) != '\0') {
    return;
  }
  lVar3 = *(long *)(*(long *)(param_1 + 0x408) + 0x6c0);
  if (lVar3 == 0) {
    return;
  }
  local_30 = &local_58;
  local_48 = 0;
  uStack_40 = 0;
  local_39 = 0;
  uStack_38 = 0;
  *(undefined1 *)(param_1 + 0x440) = 1;
  local_58 = &PTR_LAB_013d7708;
                    /* try { // try from 00ad6b30 to 00ad6b7f has its CatchHandler @ 00ad6c5c */
  lStack_50 = param_1;
  local_28 = param_1;
  lVar3 = FUN_00ae4e58(lVar3 + 0x80,&local_28);
  pppuVar1 = *(undefined ****)(lVar3 + 0x28);
  if (pppuVar1 != local_30) {
    if (pppuVar1 != (undefined ***)0x0) {
      (*(code *)(*pppuVar1)[3])(pppuVar1,lVar3);
      *(undefined8 *)(lVar3 + 0x28) = 0;
    }
    if (local_30 == (undefined ***)0x0) goto LAB_00ad6ba0;
    uVar2 = (*(code *)(*local_30)[1])(local_30,lVar3);
    *(undefined8 *)(lVar3 + 0x28) = uVar2;
    pppuVar1 = local_30;
  }
  if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00ad6b94 to 00ad6b9b has its CatchHandler @ 00ad6c44 */
    (*(code *)(*pppuVar1)[3])(pppuVar1,&local_58);
    local_30 = (undefined ***)0x0;
  }
LAB_00ad6ba0:
  local_60 = &local_88;
  local_78 = 0;
  uStack_70 = 0;
  local_69 = 0;
  uStack_68 = 0;
  local_88 = &PTR_LAB_013d7748;
                    /* try { // try from 00ad6bcc to 00ad6c1b has its CatchHandler @ 00ad6c48 */
  lStack_80 = param_1;
  local_28 = param_1;
  lVar3 = FUN_00a6cf7c(*(long *)(*(long *)(param_1 + 0x408) + 0x6c0) + 0x70,&local_28);
  pppuVar1 = *(undefined ****)(lVar3 + 0x28);
  if (pppuVar1 != local_60) {
    if (pppuVar1 != (undefined ***)0x0) {
      (*(code *)(*pppuVar1)[3])(pppuVar1,lVar3);
      *(undefined8 *)(lVar3 + 0x28) = 0;
    }
    if (local_60 == (undefined ***)0x0) {
      return;
    }
    uVar2 = (*(code *)(*local_60)[1])(local_60,lVar3);
    *(undefined8 *)(lVar3 + 0x28) = uVar2;
    pppuVar1 = local_60;
  }
  if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00ad6c30 to 00ad6c37 has its CatchHandler @ 00ad6c40 */
    (*(code *)(*pppuVar1)[3])(pppuVar1,&local_88);
  }
  return;
}

