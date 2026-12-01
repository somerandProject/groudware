// rea decompile_all
// name: FUN_00c3c854
// address: 0xc3c854
// body: available
// range: 0xc3c854-0xc3caf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c3c854(undefined8 *param_1,undefined8 param_2)

{
  undefined ***pppuVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined **local_110;
  undefined8 *puStack_108;
  undefined8 local_100;
  undefined7 uStack_f8;
  undefined1 local_f1;
  undefined7 uStack_f0;
  long *local_e8;
  undefined **local_e0;
  undefined8 *puStack_d8;
  undefined8 local_d0;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined7 uStack_c0;
  undefined ***local_b8;
  undefined **local_b0;
  undefined8 *puStack_a8;
  undefined8 local_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  undefined ***local_88;
  undefined **local_80;
  undefined8 *puStack_78;
  undefined8 local_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  undefined ***local_58;
  undefined8 *local_38;
  
  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_013df648;
  puVar5 = param_1 + 1;
  *puVar5 = 0;
  if (*(long *)(DAT_014693a0 + 0x788) == 0) goto LAB_00c3ca10;
  local_58 = &local_80;
  local_70 = 0;
  uStack_68 = 0;
  local_61 = 0;
  uStack_60 = 0;
  local_80 = &PTR_LAB_013df7b8;
                    /* try { // try from 00c3c8c8 to 00c3c8d3 has its CatchHandler @ 00c3cb34 */
  puStack_78 = param_1;
  local_38 = param_1;
  FUN_00bee02c(*(long *)(DAT_014693a0 + 0x788) + 8,&local_38,&local_80);
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00c3c8e4 to 00c3c8eb has its CatchHandler @ 00c3cb00 */
    (*(code *)(*local_58)[3])(local_58,&local_80);
    local_58 = (undefined ***)0x0;
  }
  local_a0 = 0;
  uStack_98 = 0;
  local_91 = 0;
  uStack_90 = 0;
  lVar6 = *(long *)(DAT_014693a0 + 0x788);
  local_88 = &local_b0;
  pppuVar1 = *(undefined ****)(lVar6 + 0x50);
  local_b0 = &PTR_LAB_013df7f8;
  puStack_a8 = param_1;
  if (pppuVar1 == &local_b0) {
LAB_00c3c968:
    if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00c3c974 to 00c3c97b has its CatchHandler @ 00c3caf8 */
      (*(code *)(*pppuVar1)[3])(pppuVar1,&local_b0);
      local_88 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar1 == (undefined ***)0x0) {
LAB_00c3c94c:
      uVar2 = (*(code *)(*local_88)[1])(local_88,lVar6 + 0x28);
      *(undefined8 *)(lVar6 + 0x50) = uVar2;
      pppuVar1 = local_88;
      goto LAB_00c3c968;
    }
                    /* try { // try from 00c3c930 to 00c3c95b has its CatchHandler @ 00c3cb14 */
    (*(code *)(*pppuVar1)[3])(pppuVar1,lVar6 + 0x28);
    *(undefined8 *)(lVar6 + 0x50) = 0;
    if (local_88 != (undefined ***)0x0) goto LAB_00c3c94c;
  }
  local_d0 = 0;
  uStack_c8 = 0;
  local_c1 = 0;
  uStack_c0 = 0;
  lVar6 = *(long *)(DAT_014693a0 + 0x788);
  local_b8 = &local_e0;
  pppuVar1 = *(undefined ****)(lVar6 + 0x80);
  local_e0 = &PTR_LAB_013df838;
  puStack_d8 = param_1;
  if (pppuVar1 != &local_e0) {
    if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00c3c9c0 to 00c3c9eb has its CatchHandler @ 00c3cb04 */
      (*(code *)(*pppuVar1)[3])(pppuVar1,lVar6 + 0x58);
      *(undefined8 *)(lVar6 + 0x80) = 0;
      if (local_b8 == (undefined ***)0x0) goto LAB_00c3ca10;
    }
    uVar2 = (*(code *)(*local_b8)[1])(local_b8,lVar6 + 0x58);
    *(undefined8 *)(lVar6 + 0x80) = uVar2;
    pppuVar1 = local_b8;
  }
  if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00c3ca04 to 00c3ca0b has its CatchHandler @ 00c3caf4 */
    (*(code *)(*pppuVar1)[3])(pppuVar1,&local_e0);
    local_b8 = (undefined ***)0x0;
  }
LAB_00c3ca10:
  if (*(long *)(DAT_014693a0 + 0x790) != 0) {
    local_100 = 0;
    uStack_f8 = 0;
    local_f1 = 0;
    uStack_f0 = 0;
    local_110 = &PTR_LAB_013df878;
                    /* try { // try from 00c3ca40 to 00c3ca4b has its CatchHandler @ 00c3cb24 */
    puStack_108 = param_1;
    local_e8 = (long *)&local_110;
    local_38 = param_1;
    FUN_00bee02c(*(long *)(DAT_014693a0 + 0x790) + 0x80,&local_38,&local_110);
    if (local_e8 != (long *)0x0) {
                    /* try { // try from 00c3ca5c to 00c3ca63 has its CatchHandler @ 00c3cafc */
      (**(code **)(*local_e8 + 0x18))(local_e8,&local_110);
      local_e8 = (long *)0x0;
    }
  }
                    /* try { // try from 00c3ca68 to 00c3ca6f has its CatchHandler @ 00c3cb54 */
  plVar3 = operator_new(8);
  plVar4 = (long *)*puVar5;
  *puVar5 = plVar3;
  *plVar3 = (long)&PTR_LAB_013df8b8;
  if ((plVar4 != plVar3) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
  }
                    /* try { // try from 00c3caa4 to 00c3caab has its CatchHandler @ 00c3cb54 */
  plVar3 = operator_new(0x10);
                    /* try { // try from 00c3cab0 to 00c3cab7 has its CatchHandler @ 00c3cb44 */
  FUN_00c3ee44(plVar3,param_2);
  plVar4 = (long *)param_1[2];
  param_1[2] = plVar3;
  if ((plVar4 != plVar3) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
  }
  return;
}

