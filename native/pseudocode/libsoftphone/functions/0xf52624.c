// rea decompile_all
// name: FUN_00f52624
// address: 0xf52624
// body: available
// range: 0xf52624-0xf52b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf52b50 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf52b88 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f52624(long param_1,undefined8 param_2,long *param_3)

{
  bool bVar1;
  byte bVar2;
  byte *pbVar3;
  undefined *puVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  ulong *puVar8;
  size_t sVar9;
  ulong uVar10;
  undefined8 uVar11;
  byte *pbVar12;
  byte *pbVar13;
  char *pcVar14;
  ulong uVar15;
  byte local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  
  plVar6 = operator_new(0x10);
                    /* try { // try from 00f52664 to 00f5266b has its CatchHandler @ 00f52bd0 */
  FUN_00f38e90(plVar6,*(undefined8 *)(param_1 + 0x20),param_2,*(undefined8 *)(param_1 + 0xd8));
  bVar1 = param_3 == (long *)0x0;
  if (bVar1) {
    param_3 = operator_new(0x18);
    param_3[1] = 0;
    param_3[2] = 0;
    *param_3 = 0;
    lVar7 = FUN_00f23928();
    FUN_00f52c80(param_3,*(long *)(lVar7 + 0x10) + 1);
  }
  lVar7 = FUN_00f23928();
  if (*(long *)(lVar7 + 0x10) != 0) {
    uVar15 = 0;
    do {
      lVar7 = FUN_00f23928();
      if (*(ulong *)(lVar7 + 0x10) <= uVar15) {
        uVar11 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f52b28 to 00f52b3b has its CatchHandler @ 00f52ba8 */
        FUN_00f1a31c(uVar11,4,"vector subscript out of range",0);
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar11,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      pcVar14 = *(char **)(*(long *)(lVar7 + 8) + uVar15 * 8);
      if ((*(char *)(param_1 + 0x74) != '\0') ||
         ((iVar5 = strcmp(pcVar14,PTR_DAT_0141b878), iVar5 != 0 &&
          (iVar5 = strcmp(pcVar14,PTR_DAT_0141b870), iVar5 != 0)))) {
        FUN_00f1d8cc(local_b8,param_1 + 0x28);
                    /* try { // try from 00f52714 to 00f52723 has its CatchHandler @ 00f52c64 */
        puVar8 = (ulong *)FUN_00f1cf34(local_b8,&DAT_00271aca,1);
        local_90 = (void *)puVar8[2];
        uStack_98 = puVar8[1];
        local_a0 = *puVar8;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *puVar8 = 0;
        sVar9 = strlen(pcVar14);
                    /* try { // try from 00f52748 to 00f52753 has its CatchHandler @ 00f52c44 */
        puVar8 = (ulong *)FUN_00f1cf34(&local_a0,pcVar14,sVar9);
        local_70 = (void *)puVar8[2];
        uStack_78 = puVar8[1];
        local_80 = *puVar8;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *puVar8 = 0;
        puVar8 = (ulong *)param_3[1];
        if (puVar8 < (ulong *)param_3[2]) {
          puVar8[2] = (ulong)local_70;
          puVar8[1] = uStack_78;
          *puVar8 = local_80;
          uStack_78 = 0;
          local_70 = (void *)0x0;
          local_80 = 0;
          param_3[1] = (long)(puVar8 + 3);
        }
        else {
                    /* try { // try from 00f527b4 to 00f527bf has its CatchHandler @ 00f52bfc */
          FUN_00f23704(param_3,&local_80);
          if ((local_80 & 1) != 0) {
            operator_delete(local_70);
          }
        }
        if ((local_a0 & 1) != 0) {
          operator_delete(local_90);
        }
        if ((local_b8[0] & 1) != 0) {
          operator_delete(local_a8);
        }
      }
      uVar15 = uVar15 + 1;
      lVar7 = FUN_00f23928();
    } while (uVar15 < *(ulong *)(lVar7 + 0x10));
  }
  lVar7 = FUN_00f2ea9c(*(undefined8 *)(param_1 + 0x68));
  if (lVar7 != 0) {
    uVar15 = 0;
    do {
      lVar7 = FUN_00f2ea74(*(undefined8 *)(param_1 + 0x68),uVar15 & 0xffffffff);
      if ((*(char *)(lVar7 + 0x10) != '\0') && (*(char *)(lVar7 + 0x1b) == '\0')) {
        FUN_00f2511c(&local_a0,param_1 + 0x28,&DAT_00271aca);
        puVar4 = PTR_DAT_0141b848;
        sVar9 = strlen(PTR_DAT_0141b848);
                    /* try { // try from 00f5288c to 00f52897 has its CatchHandler @ 00f52bc0 */
        puVar8 = (ulong *)FUN_00f1cf34(&local_a0,puVar4,sVar9);
        local_70 = (void *)puVar8[2];
        uStack_78 = puVar8[1];
        local_80 = *puVar8;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *puVar8 = 0;
        puVar8 = (ulong *)param_3[1];
        if (puVar8 < (ulong *)param_3[2]) {
          puVar8[2] = (ulong)local_70;
          puVar8[1] = uStack_78;
          *puVar8 = local_80;
          uStack_78 = 0;
          local_70 = (void *)0x0;
          local_80 = 0;
          param_3[1] = (long)(puVar8 + 3);
        }
        else {
                    /* try { // try from 00f528e8 to 00f528f3 has its CatchHandler @ 00f52bbc */
          FUN_00f23704(param_3,&local_80);
          if ((local_80 & 1) != 0) {
            operator_delete(local_70);
          }
        }
        if ((local_a0 & 1) != 0) {
          operator_delete(local_90);
        }
        break;
      }
      uVar15 = uVar15 + 1;
      uVar10 = FUN_00f2ea9c(*(undefined8 *)(param_1 + 0x68));
    } while (uVar15 < uVar10);
  }
  if (((*(char *)(param_1 + 0x74) != '\0') &&
      (uVar15 = FUN_00f2eaac(*(undefined8 *)(param_1 + 0x68)), (uVar15 & 1) != 0)) &&
     (lVar7 = FUN_00f23958(), *(long *)(lVar7 + 0x10) != 0)) {
    uVar15 = 0;
    do {
      FUN_00f2511c(&local_a0,param_1 + 0x28,&DAT_00271aca);
                    /* try { // try from 00f5296c to 00f5299b has its CatchHandler @ 00f52c30 */
      lVar7 = FUN_00f23958();
      if (*(ulong *)(lVar7 + 0x10) <= uVar15) {
        uVar11 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f52b60 to 00f52b73 has its CatchHandler @ 00f52b90 */
        FUN_00f1a31c(uVar11,4,"vector subscript out of range",0);
                    /* try { // try from 00f52b74 to 00f52b8b has its CatchHandler @ 00f52b8c */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar11,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      pcVar14 = *(char **)(*(long *)(lVar7 + 8) + uVar15 * 8);
      sVar9 = strlen(pcVar14);
      puVar8 = (ulong *)FUN_00f1cf34(&local_a0,pcVar14,sVar9);
      local_70 = (void *)puVar8[2];
      uStack_78 = puVar8[1];
      local_80 = *puVar8;
      puVar8[1] = 0;
      puVar8[2] = 0;
      *puVar8 = 0;
      puVar8 = (ulong *)param_3[1];
      if (puVar8 < (ulong *)param_3[2]) {
        puVar8[2] = (ulong)local_70;
        puVar8[1] = uStack_78;
        *puVar8 = local_80;
        uStack_78 = 0;
        local_70 = (void *)0x0;
        local_80 = 0;
        param_3[1] = (long)(puVar8 + 3);
      }
      else {
                    /* try { // try from 00f529ec to 00f529f7 has its CatchHandler @ 00f52bdc */
        FUN_00f23704(param_3,&local_80);
        if ((local_80 & 1) != 0) {
          operator_delete(local_70);
        }
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      uVar15 = uVar15 + 1;
      lVar7 = FUN_00f23958();
    } while (uVar15 < *(ulong *)(lVar7 + 0x10));
  }
  pbVar12 = (byte *)*param_3;
  if ((byte *)param_3[1] != pbVar12) {
    lVar7 = 0;
    uVar15 = 0;
    if ((*pbVar12 & 1) != 0) goto LAB_00f52a78;
    do {
      pbVar12 = pbVar12 + lVar7 + 1;
      while( true ) {
        FUN_00f39178(plVar6,pbVar12);
        pbVar12 = (byte *)*param_3;
        uVar15 = uVar15 + 1;
        lVar7 = lVar7 + 0x18;
        if ((ulong)((param_3[1] - (long)pbVar12 >> 3) * -0x5555555555555555) <= uVar15)
        goto LAB_00f52a84;
        if ((pbVar12[lVar7] & 1) == 0) break;
LAB_00f52a78:
        pbVar12 = *(byte **)(pbVar12 + lVar7 + 0x10);
      }
    } while( true );
  }
LAB_00f52a84:
  FUN_00f39390(plVar6);
  (**(code **)(*plVar6 + 8))(plVar6);
  if (bVar1) {
    pbVar12 = (byte *)*param_3;
    if (pbVar12 != (byte *)0x0) {
      pbVar13 = (byte *)param_3[1];
      if (pbVar13 == pbVar12) {
        pbVar13 = pbVar12;
      }
      else {
        bVar2 = pbVar13[-0x18];
        pbVar3 = pbVar13 + -0x18;
        while( true ) {
          if ((bVar2 & 1) != 0) {
            operator_delete(*(void **)(pbVar13 + -8));
          }
          if (pbVar12 == pbVar3) break;
          bVar2 = pbVar3[-0x18];
          pbVar13 = pbVar3;
          pbVar3 = pbVar3 + -0x18;
        }
        pbVar13 = (byte *)*param_3;
      }
      param_3[1] = (long)pbVar12;
      operator_delete(pbVar13);
    }
    operator_delete(param_3);
  }
  return;
}

