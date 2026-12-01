// rea decompile_all
// name: FUN_00c45c44
// address: 0xc45c44
// body: available
// range: 0xc45c44-0xc45ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c45c44(undefined **param_1,undefined *param_2)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined ***pppuVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long *local_e8;
  undefined **local_e0;
  undefined **ppuStack_d8;
  undefined8 local_d0;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined7 uStack_c0;
  undefined ***local_b8;
  undefined **local_b0;
  undefined **ppuStack_a8;
  undefined8 local_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  undefined ***local_88;
  undefined **local_80;
  undefined **ppuStack_78;
  undefined8 local_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  undefined ***local_58;
  undefined1 auStack_50 [8];
  long *local_48;
  
  param_1[4] = (undefined *)0x0;
  param_1[5] = param_2;
  *param_1 = (undefined *)&PTR_FUN_013dfd08;
  param_1[1] = (undefined *)0x0;
  param_1[2] = (undefined *)&PTR_LAB_013dfd40;
  param_1[3] = (undefined *)0x0;
                    /* try { // try from 00c45c84 to 00c45c8b has its CatchHandler @ 00c46070 */
  puVar6 = operator_new(8);
  param_1[1] = (undefined *)puVar6;
  lVar11 = DAT_014693a0;
  local_80 = &PTR_LAB_013dfd98;
  ppuStack_78 = param_1;
  uVar9 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_61 = 0;
  uStack_60 = 0;
  local_58 = &local_80;
  *puVar6 = &PTR_LAB_013dfed8;
  uVar3 = *(uint *)(lVar11 + 0x60);
  plVar1 = (long *)(lVar11 + 0x58);
  local_b0 = param_1;
  if (0 < (int)uVar3) {
    uVar10 = uVar3;
    do {
      uVar4 = uVar10 >> 1;
      if (*(undefined ***)(*plVar1 + (long)(int)(uVar4 + uVar9) * 0x38) < param_1) {
        uVar9 = uVar4 + uVar9 + 1;
        uVar4 = uVar10 + ~uVar4;
      }
      uVar10 = uVar4;
    } while (0 < (int)uVar4);
  }
                    /* try { // try from 00c45d38 to 00c45d43 has its CatchHandler @ 00c46030 */
  if (((uVar9 != uVar3) && (*(undefined ***)(*plVar1 + (long)(int)uVar9 * 0x38) == param_1)) ||
     (FUN_009a3258(plVar1,&local_b0,&local_80), local_58 != (undefined ***)0x0)) {
                    /* try { // try from 00c45d5c to 00c45d63 has its CatchHandler @ 00c4602c */
    (*(code *)(*local_58)[3])(local_58,&local_80);
    local_58 = (undefined ***)0x0;
  }
  lVar11 = DAT_014693a0;
  local_a0 = 0;
  uStack_98 = 0;
  pppuVar7 = *(undefined ****)(DAT_014693a0 + 0x818);
  local_91 = 0;
  uStack_90 = 0;
  local_b0 = &PTR_LAB_013dfdd8;
  ppuStack_a8 = param_1;
  local_88 = &local_b0;
  if (pppuVar7 == &local_b0) {
    if (pppuVar7 != (undefined ***)0x0) {
                    /* try { // try from 00c45dc8 to 00c45dcf has its CatchHandler @ 00c46000 */
      (*(code *)(*pppuVar7)[3])(pppuVar7,&local_b0);
    }
  }
  else {
    lVar2 = DAT_014693a0 + 0x7f0;
    if (pppuVar7 != (undefined ***)0x0) {
                    /* try { // try from 00c45da4 to 00c45dab has its CatchHandler @ 00c46060 */
      (*(code *)(*pppuVar7)[3])(pppuVar7,lVar2);
      *(undefined8 *)(lVar11 + 0x818) = 0;
      if (local_88 == (undefined ***)0x0) goto LAB_00c45dec;
    }
                    /* try { // try from 00c45de0 to 00c45de7 has its CatchHandler @ 00c46060 */
    uVar8 = (*(code *)(*local_88)[2])(local_88,lVar2);
    *(undefined8 *)(lVar11 + 0x818) = uVar8;
  }
LAB_00c45dec:
  lVar11 = DAT_014693a0;
  local_a0 = 0;
  uStack_98 = 0;
  pppuVar7 = *(undefined ****)(DAT_014693a0 + 0x110);
  local_91 = 0;
  uStack_90 = 0;
  local_b0 = &PTR_LAB_013dfe18;
  ppuStack_a8 = param_1;
  local_88 = &local_b0;
  if (pppuVar7 == &local_b0) {
    if (pppuVar7 != (undefined ***)0x0) {
                    /* try { // try from 00c45e4c to 00c45e53 has its CatchHandler @ 00c45ffc */
      (*(code *)(*pppuVar7)[3])(pppuVar7,&local_b0);
    }
  }
  else {
    lVar2 = DAT_014693a0 + 0xe8;
    if (pppuVar7 != (undefined ***)0x0) {
                    /* try { // try from 00c45e28 to 00c45e2f has its CatchHandler @ 00c46050 */
      (*(code *)(*pppuVar7)[3])(pppuVar7,lVar2);
      *(undefined8 *)(lVar11 + 0x110) = 0;
      if (local_88 == (undefined ***)0x0) goto LAB_00c45e70;
    }
                    /* try { // try from 00c45e64 to 00c45e6b has its CatchHandler @ 00c46050 */
    uVar8 = (*(code *)(*local_88)[2])(local_88,lVar2);
    *(undefined8 *)(lVar11 + 0x110) = uVar8;
  }
LAB_00c45e70:
  local_d0 = 0;
  uStack_c8 = 0;
  local_c1 = 0;
  uStack_c0 = 0;
  lVar11 = *(long *)(DAT_014693a0 + 0x768);
  local_b8 = &local_e0;
  pppuVar7 = *(undefined ****)(lVar11 + 0x58);
  local_e0 = &PTR_LAB_013dfe58;
  ppuStack_d8 = param_1;
  if (pppuVar7 != &local_e0) {
    if (pppuVar7 != (undefined ***)0x0) {
                    /* try { // try from 00c45eb0 to 00c45edb has its CatchHandler @ 00c46040 */
      (*(code *)(*pppuVar7)[3])(pppuVar7,lVar11 + 0x30);
      *(undefined8 *)(lVar11 + 0x58) = 0;
      if (local_b8 == (undefined ***)0x0) goto LAB_00c45f00;
    }
    uVar8 = (*(code *)(*local_b8)[1])(local_b8,lVar11 + 0x30);
    *(undefined8 *)(lVar11 + 0x58) = uVar8;
    pppuVar7 = local_b8;
  }
  if (pppuVar7 != (undefined ***)0x0) {
                    /* try { // try from 00c45ef4 to 00c45efb has its CatchHandler @ 00c46018 */
    (*(code *)(*pppuVar7)[3])(pppuVar7,&local_e0);
    local_b8 = (undefined ***)0x0;
  }
LAB_00c45f00:
  if (*(long *)(DAT_014693a0 + 0x748) != 0) {
    local_88 = &local_b0;
    local_a0 = 0;
    uStack_98 = 0;
    local_91 = 0;
    uStack_90 = 0;
    local_b0 = &PTR_LAB_013dfe98;
                    /* try { // try from 00c45f2c to 00c45f37 has its CatchHandler @ 00c4601c */
    ppuStack_a8 = param_1;
    FUN_00922a74(auStack_50,*(long *)(DAT_014693a0 + 0x748) + 0x10,&local_b0);
    iVar5 = *(int *)(param_1 + 4);
    local_e8 = local_48;
    if (iVar5 == *(int *)((long)param_1 + 0x24)) {
                    /* try { // try from 00c45f50 to 00c45f5f has its CatchHandler @ 00c46004 */
      FUN_008bafcc(param_1 + 3,(long)iVar5,0,&local_e8);
      plVar1 = local_e8;
      if ((local_e8 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,local_e8 + 1), iVar5 == 1))
      {
                    /* try { // try from 00c45f84 to 00c45f8b has its CatchHandler @ 00c45ff8 */
        (**(code **)(*plVar1 + 0x10))(plVar1);
        iVar5 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
        if (iVar5 == 1) {
          (**(code **)(*plVar1 + 8))(plVar1);
        }
      }
    }
    else {
      *(long **)(param_1[3] + (long)iVar5 * 8) = local_48;
      local_e8 = (long *)0x0;
      *(int *)(param_1 + 4) = iVar5 + 1;
    }
    if (local_88 != (undefined ***)0x0) {
                    /* try { // try from 00c45fd8 to 00c45fdf has its CatchHandler @ 00c46014 */
      (*(code *)(*local_88)[3])(local_88,&local_b0);
    }
  }
  return;
}

