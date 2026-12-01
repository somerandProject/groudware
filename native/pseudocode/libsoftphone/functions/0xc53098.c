// rea decompile_all
// name: FUN_00c53098
// address: 0xc53098
// body: available
// range: 0xc53098-0xc5327b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c53098(long param_1)

{
  long lVar1;
  undefined ***pppuVar2;
  undefined8 uVar3;
  undefined **local_c0;
  long lStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined3 uStack_9c;
  long *local_98;
  undefined **local_90;
  long lStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  undefined **local_60;
  long lStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  long local_18;
  
  if (*(char *)(param_1 + 8) != '\0') {
    return;
  }
  local_60 = &PTR_LAB_013e0c68;
  local_38 = &local_60;
  local_40 = 0;
  uStack_3c = 0;
  local_50 = &LAB_00c532c4;
  uStack_48 = 0;
                    /* try { // try from 00c530f4 to 00c53143 has its CatchHandler @ 00c532b0 */
  lStack_58 = param_1;
  local_18 = param_1;
  lVar1 = FUN_00922110(DAT_014693a0 + 0x4b8,&local_18);
  pppuVar2 = *(undefined ****)(lVar1 + 0x28);
  if (pppuVar2 == local_38) {
LAB_00c5314c:
    if (pppuVar2 != (undefined ***)0x0) {
                    /* try { // try from 00c53158 to 00c5315f has its CatchHandler @ 00c53280 */
      (*(code *)(*pppuVar2)[3])(pppuVar2,&local_60);
      local_38 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar2 != (undefined ***)0x0) {
      (*(code *)(*pppuVar2)[3])(pppuVar2,lVar1);
      *(undefined8 *)(lVar1 + 0x28) = 0;
    }
    if (local_38 != (undefined ***)0x0) {
      uVar3 = (*(code *)(*local_38)[1])(local_38,lVar1);
      *(undefined8 *)(lVar1 + 0x28) = uVar3;
      pppuVar2 = local_38;
      goto LAB_00c5314c;
    }
  }
  local_70 = 0;
  uStack_6c = 0;
  local_90 = &PTR_LAB_013e0ca8;
  local_68 = &local_90;
  local_80 = &LAB_00c532d0;
  uStack_78 = 0;
                    /* try { // try from 00c53198 to 00c531e7 has its CatchHandler @ 00c5329c */
  lStack_88 = param_1;
  local_18 = param_1;
  lVar1 = FUN_00c3978c(DAT_014693a0 + 0x4c8,&local_18);
  pppuVar2 = *(undefined ****)(lVar1 + 0x28);
  if (pppuVar2 != local_68) {
    if (pppuVar2 != (undefined ***)0x0) {
      (*(code *)(*pppuVar2)[3])(pppuVar2,lVar1);
      *(undefined8 *)(lVar1 + 0x28) = 0;
    }
    if (local_68 == (undefined ***)0x0) goto LAB_00c53208;
    uVar3 = (*(code *)(*local_68)[1])(local_68,lVar1);
    *(undefined8 *)(lVar1 + 0x28) = uVar3;
    pppuVar2 = local_68;
  }
  if (pppuVar2 != (undefined ***)0x0) {
                    /* try { // try from 00c531fc to 00c53203 has its CatchHandler @ 00c5327c */
    (*(code *)(*pppuVar2)[3])(pppuVar2,&local_90);
    local_68 = (undefined ***)0x0;
  }
LAB_00c53208:
  local_a0 = 0;
  uStack_9c = 0;
  local_c0 = &PTR_LAB_013e0ce8;
  local_b0 = &LAB_00c532dc;
  uStack_a8 = 0;
  lStack_b8 = param_1;
  local_98 = (long *)&local_c0;
                    /* try { // try from 00c53238 to 00c53243 has its CatchHandler @ 00c53288 */
  FUN_009096a8(DAT_014693a0 + 0x358,param_1,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 00c53254 to 00c5325b has its CatchHandler @ 00c53284 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
  }
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}

