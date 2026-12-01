// rea decompile_all
// name: FUN_009a08ec
// address: 0x9a08ec
// body: available
// range: 0x9a08ec-0x9a0af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a08ec(undefined8 *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined **local_b0;
  undefined8 *puStack_a8;
  undefined1 *local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined3 uStack_8c;
  undefined ***local_88;
  undefined **local_80;
  undefined8 *puStack_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  undefined8 *local_38;
  
  param_1[7] = 0;
  *param_1 = &PTR_FUN_013d0540;
  param_1[1] = param_2;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  uVar4 = (**(code **)(**(long **)(param_3 + 0x28) + 8))(*(long **)(param_3 + 0x28),param_1 + 2);
  param_1[7] = uVar4;
                    /* try { // try from 009a095c to 009a0963 has its CatchHandler @ 009a0b98 */
  (**(code **)**(undefined8 **)(param_3 + 0x28))(param_1 + 8);
  local_58 = &local_80;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined1 *)((long)param_1 + 0x114) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = (undefined1 *)((long)param_1 + 0x114);
  *(undefined1 *)((long)param_1 + 0x119) = 0;
  param_1[0x1f] = 0;
  local_80 = &PTR_LAB_013d0600;
  local_60 = 0;
  uStack_5c = 0;
  local_70 = &LAB_009a0bac;
  uStack_68 = 0;
                    /* try { // try from 009a09b4 to 009a09bf has its CatchHandler @ 009a0b3c */
  puStack_78 = param_1;
  FUN_00c33d94(param_1 + 0x24,&local_80,*(undefined4 *)(param_1 + 0x1c));
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 009a09d0 to 009a09d7 has its CatchHandler @ 009a0afc */
    (*(code *)(*local_58)[3])(local_58,&local_80);
    local_58 = (undefined ***)0x0;
  }
  *(undefined4 *)(param_1 + 0x2f) = 0;
  uVar5 = 3;
  if (*(int *)(param_1 + 0xf) == 0) {
    uVar5 = 1;
  }
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  local_38 = (undefined8 *)CONCAT44(local_38._4_4_,uVar5);
                    /* try { // try from 009a09fc to 009a0a07 has its CatchHandler @ 009a0b14 */
  FUN_009a0bb0(param_1,&local_38);
  local_b0 = &PTR_LAB_013d0640;
  puStack_a8 = param_1;
  local_88 = &local_b0;
  local_90 = 0;
  uStack_8c = 0;
  local_38 = param_1;
  uVar2 = *(uint *)(DAT_014693a0 + 0x60);
  plVar1 = (long *)(DAT_014693a0 + 0x58);
  uVar6 = 0;
  local_a0 = &LAB_009a0cdc;
  uStack_98 = 0;
  if (0 < (int)uVar2) {
    uVar7 = uVar2;
    do {
      uVar3 = uVar7 >> 1;
      if (*(undefined8 **)(*plVar1 + (long)(int)(uVar3 + uVar6) * 0x38) < param_1) {
        uVar6 = uVar3 + uVar6 + 1;
        uVar3 = uVar7 + ~uVar3;
      }
      uVar7 = uVar3;
    } while (0 < (int)uVar3);
  }
                    /* try { // try from 009a0aac to 009a0ab7 has its CatchHandler @ 009a0b00 */
  if (((uVar6 != uVar2) && (*(undefined8 **)(*plVar1 + (long)(int)uVar6 * 0x38) == param_1)) ||
     (FUN_009a3258(plVar1,&local_38,&local_b0), local_88 != (undefined ***)0x0)) {
                    /* try { // try from 009a0ad0 to 009a0ad7 has its CatchHandler @ 009a0af8 */
    (*(code *)(*local_88)[3])(local_88,&local_b0);
  }
  return;
}

