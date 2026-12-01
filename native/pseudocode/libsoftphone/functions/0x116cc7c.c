// rea decompile_all
// name: FUN_0116cc7c
// address: 0x116cc7c
// body: available
// range: 0x116cc7c-0x116d273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0116cc7c(undefined *param_1)

{
  undefined *puVar1;
  undefined **ppuVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined ***pppuVar9;
  undefined *puVar10;
  undefined **ppuVar11;
  undefined **local_b0;
  undefined8 *puStack_a8;
  long *local_a0;
  long *local_98;
  undefined **local_90;
  long *local_88;
  undefined **local_80;
  long *local_78;
  code *local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  
  uStack_5c = 0;
  uStack_60 = 0;
  local_80 = &PTR_LAB_013f5768;
  local_58 = &local_80;
  local_70 = FUN_0116cc7c;
  uStack_68 = 0;
  local_78 = (long *)param_1;
                    /* try { // try from 0116ccc4 to 0116cccb has its CatchHandler @ 0116d304 */
  plVar4 = operator_new(0x48);
  *plVar4 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar4 + 1);
  plVar4[8] = 0;
  *plVar4 = (long)&PTR_LAB_013ccaa8;
  plVar4[4] = 0;
  plVar4[3] = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  *(undefined8 *)((long)plVar4 + 0x37) = 0;
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 0116cd18 to 0116cd1b has its CatchHandler @ 0116d2d8 */
    lVar5 = (*(code *)(*local_58)[2])();
    plVar4[8] = lVar5;
  }
  plVar6 = *(long **)(param_1 + 0xe8);
  *(long **)(param_1 + 0xe8) = plVar4;
  plVar4[1] = (long)"/builds/master/acrobits/ali/src/ali_net_tls_socket_impl2.cpp";
  plVar4[2] = 0x42d0000003c;
  if ((plVar6 != plVar4) && (plVar6 != (long *)0x0)) {
    (**(code **)(*plVar6 + 8))();
  }
  switch(*(undefined4 *)(param_1 + 0xd4)) {
  case 1:
  case 5:
    FUN_0116c820(param_1,4);
    break;
  case 2:
  case 4:
  case 6:
    FUN_0116d700(param_1);
    break;
  case 3:
    puVar1 = param_1 + 0x10;
    if (*(long *)(param_1 + 0x710) == 0) {
      FUN_011832e8(puVar1);
      return;
    }
    puVar7 = operator_new(0x128);
    *puVar7 = &PTR_LAB_013f57a8;
    puVar7[1] = 0x100000001;
    puVar7[0x21] = 0;
    puVar7[0x20] = 0;
    puVar7[0x23] = 0;
    puVar7[0x22] = 0;
    *(undefined8 *)((long)puVar7 + 0x11f) = 0;
    puVar7[5] = 0;
    puVar7[4] = 0;
    puVar7[7] = 0;
    puVar7[6] = 0;
    puVar7[9] = 0;
    puVar7[8] = 0;
    puVar7[0xd] = 0;
    puVar7[0xc] = 0;
    puVar7[0xf] = 0;
    puVar7[0xe] = 0;
    puVar7[0x11] = 0;
    puVar7[0x10] = 0;
    puVar7[0x13] = 0;
    puVar7[0x12] = 0;
    puVar7[0x15] = 0;
    puVar7[0x14] = 0;
    puVar7[0x17] = 0;
    puVar7[0x16] = 0;
    puVar7[0x19] = 0;
    puVar7[0x18] = 0;
    puVar7[0x1b] = 0;
    puVar7[0x1a] = 0;
    puVar7[0x1d] = 0;
    puVar7[0x1c] = 0;
    puVar7[0x1f] = 0;
    puVar7[0x1e] = 0;
    local_90 = (undefined **)(puVar7 + 2);
    puVar7[3] = 0;
    *local_90 = (undefined *)0x0;
    puVar8 = puVar7 + 10;
    puVar7[0xb] = 0;
    *puVar8 = 0;
    *(undefined1 *)((long)puVar7 + 0x4f) = 1;
    puVar7[0xb] = 0;
    *puVar8 = 0;
    puVar7[0xd] = 0;
    puVar7[0xc] = 0;
    puVar7[0xf] = 0;
    puVar7[0xe] = 0;
    *(undefined8 *)((long)puVar7 + 0x87) = 0;
    *(undefined8 *)((long)puVar7 + 0x7f) = 0;
    *(undefined1 *)((long)puVar7 + 0x8f) = 1;
    puVar7[0x14] = 0;
    puVar7[0x13] = 0;
    puVar7[0x16] = 0;
    puVar7[0x15] = 0;
    puVar7[0x18] = 0;
    puVar7[0x17] = 0;
    puVar7[0x1a] = 0;
    puVar7[0x19] = 0;
    *(undefined8 *)((long)puVar7 + 0xd7) = 0;
    puVar7[0x1e] = 0;
    puVar7[0x1f] = 0;
    *(undefined1 *)(puVar7 + 0x20) = 0;
    puVar7[0x21] = 0;
    puVar7[0x22] = 0;
    puVar7[0x23] = 0;
    local_88 = puVar7;
                    /* try { // try from 0116cea8 to 0116ceab has its CatchHandler @ 0116d2c8 */
    FUN_0116e470(puVar8,param_1 + 0x628);
                    /* try { // try from 0116ceac to 0116ceb3 has its CatchHandler @ 0116d2bc */
    puVar8 = operator_new(0x28);
    puVar8[3] = 0;
    *(undefined8 *)((long)puVar8 + 0x1f) = 0;
    *puVar8 = &PTR_LAB_013f57d0;
    plVar4 = puVar8 + 2;
    *plVar4 = 0;
    puVar8[1] = 0x100000001;
    local_a0 = plVar4;
    local_98 = puVar8;
                    /* try { // try from 0116cee0 to 0116cee7 has its CatchHandler @ 0116d2b8 */
    lVar5 = FUN_01183fb4(puVar1);
    if (lVar5 != 0) {
                    /* try { // try from 0116ceec to 0116cf03 has its CatchHandler @ 0116d2c4 */
      plVar6 = (long *)FUN_01183fb4(puVar1);
      FUN_00994c18(plVar4,(int)plVar6[1]);
      iVar3 = *(int *)(puVar8 + 3);
      if (iVar3 != 0) {
        lVar5 = (long)iVar3 * 0x10;
        do {
          lVar5 = lVar5 + -0x10;
          local_80 = *(undefined ***)(*plVar6 + lVar5);
          local_78 = (long *)CONCAT44(local_78._4_4_,
                                      *(undefined4 *)((undefined8 *)(*plVar6 + lVar5) + 1));
                    /* try { // try from 0116cf38 to 0116cf3f has its CatchHandler @ 0116d2e8 */
          FUN_0070e558(*plVar4 + lVar5,&local_80);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    plVar6 = (long *)puVar7[0x14];
    local_a0 = (long *)0x0;
    local_98 = (long *)0x0;
    puVar7[0x13] = plVar4;
    puVar7[0x14] = puVar8;
    if ((plVar6 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar3 == 1)) {
                    /* try { // try from 0116cf78 to 0116cf7f has its CatchHandler @ 0116d28c */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    plVar4 = local_98;
    if ((local_98 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_98 + 1), iVar3 == 1)) {
                    /* try { // try from 0116cfc8 to 0116cfcf has its CatchHandler @ 0116d288 */
      (**(code **)(*plVar4 + 0x10))(plVar4);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
                    /* try { // try from 0116d000 to 0116d00b has its CatchHandler @ 0116d2d0 */
    (**(code **)(**(long **)(param_1 + 8) + 0x50))();
    FUN_01102938(&local_80);
    plVar4 = local_78;
    ppuVar11 = local_80;
    local_80 = (undefined **)0x0;
    local_78 = (long *)0x0;
    plVar6 = (long *)local_90[0x14];
    local_90[0x13] = (undefined *)ppuVar11;
    local_90[0x14] = (undefined *)plVar4;
    if ((plVar6 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar3 == 1)) {
                    /* try { // try from 0116d040 to 0116d047 has its CatchHandler @ 0116d284 */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    plVar4 = local_78;
    if ((local_78 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_78 + 1), iVar3 == 1)) {
                    /* try { // try from 0116d090 to 0116d097 has its CatchHandler @ 0116d280 */
      (**(code **)(*plVar4 + 0x10))(plVar4);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
    ppuVar11 = local_90;
    uStack_5c = 0;
    pppuVar9 = (undefined ***)local_90[0x1a];
    uStack_60 = 0;
    local_80 = &PTR_LAB_013f57f8;
    local_78 = (long *)param_1;
    local_70 = (code *)&LAB_0116e5d0;
    uStack_68 = 0;
    local_58 = &local_80;
    if (pppuVar9 == &local_80) {
      if (pppuVar9 != (undefined ***)0x0) {
                    /* try { // try from 0116d134 to 0116d13b has its CatchHandler @ 0116d274 */
        (*(code *)(*pppuVar9)[3])(pppuVar9,&local_80);
      }
    }
    else {
      ppuVar2 = local_90 + 0x15;
      if (pppuVar9 != (undefined ***)0x0) {
                    /* try { // try from 0116d104 to 0116d10b has its CatchHandler @ 0116d290 */
        (*(code *)(*pppuVar9)[3])(pppuVar9,ppuVar2);
        ppuVar11[0x1a] = (undefined *)0x0;
        if (local_58 == (undefined ***)0x0) goto LAB_0116d158;
      }
                    /* try { // try from 0116d14c to 0116d153 has its CatchHandler @ 0116d290 */
      puVar10 = (undefined *)(*(code *)(*local_58)[2])(local_58,ppuVar2);
      ppuVar11[0x1a] = puVar10;
    }
LAB_0116d158:
                    /* try { // try from 0116d158 to 0116d15f has its CatchHandler @ 0116d2c8 */
    lVar5 = FUN_01183fcc(puVar1);
    puStack_a8 = local_88;
    *(bool *)(ppuVar11 + 0x1b) = lVar5 != 0;
    plVar4 = *(long **)(param_1 + 0x720);
    local_90 = (undefined **)0x0;
    local_88 = (long *)0x0;
    *(undefined ***)(param_1 + 0x718) = ppuVar11;
    *(undefined8 **)(param_1 + 0x720) = puStack_a8;
    if (plVar4 != (long *)0x0) {
      iVar3 = FUN_013a0a00(0xffffffff,plVar4 + 1);
      if (iVar3 == 1) {
                    /* try { // try from 0116d1a0 to 0116d1a7 has its CatchHandler @ 0116d27c */
        (**(code **)(*plVar4 + 0x10))(plVar4);
        iVar3 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
        if (iVar3 == 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
      puStack_a8 = *(undefined8 **)(param_1 + 0x720);
      ppuVar11 = *(undefined ***)(param_1 + 0x718);
    }
    ppuVar11[0x1f] = param_1 + 0x718;
    puVar7 = puStack_a8;
    if (puStack_a8 != (undefined8 *)0x0) {
      local_b0 = ppuVar11;
      FUN_013a0a00(1,puStack_a8 + 1);
      puVar7 = puStack_a8;
      ppuVar11 = local_b0;
    }
    local_b0 = (undefined **)0x0;
    puStack_a8 = (undefined8 *)0x0;
                    /* try { // try from 0116d208 to 0116d20f has its CatchHandler @ 0116d2a0 */
    local_80 = ppuVar11;
    local_78 = puVar7;
    (**(code **)**(undefined8 **)(param_1 + 0x710))(*(undefined8 **)(param_1 + 0x710),&local_80);
    FUN_00b00e9c(&local_80);
    FUN_00b00e9c(&local_b0);
    plVar4 = local_88;
    if ((local_88 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_88 + 1), iVar3 == 1)) {
                    /* try { // try from 0116d244 to 0116d24b has its CatchHandler @ 0116d278 */
      (**(code **)(*plVar4 + 0x10))(plVar4);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
    break;
  case 7:
  case 8:
    iVar3 = (**(code **)(**(long **)(param_1 + 8) + 0x58))();
    if (((iVar3 == 4) && (*(int *)(param_1 + 0xd4) - 7U < 2)) &&
       (*(int *)(param_1 + 0x9c) == *(int *)(param_1 + 0x98))) {
      (**(code **)(**(long **)(param_1 + 8) + 0x28))();
    }
    FUN_0116d964(param_1);
  }
  return;
}

