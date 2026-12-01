// rea decompile_all
// name: FUN_00e06f38
// address: 0xe06f38
// body: available
// range: 0xe06f38-0xe072a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e06f38(long param_1)

{
  long *plVar1;
  uint uVar2;
  void *pvVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  void *local_118;
  long local_110 [6];
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  uVar2 = *(uint *)(param_1 + 0x494);
  iVar12 = (*(int *)(param_1 + 0x490) - uVar2) + 0x80;
  iVar10 = (int)uVar2 % 0x80;
  iVar7 = 0x80 - iVar10;
  if (iVar12 <= 0x80 - iVar10) {
    iVar7 = iVar12;
  }
  uVar6 = uVar2;
  if ((iVar7 == 0) &&
     (iVar12 = *(int *)(param_1 + 0x490) + 1, *(int *)(param_1 + 0x490) = iVar12, iVar12 == 0x80)) {
    uVar6 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x490) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar6) {
      uVar2 = uVar6;
    }
    iVar10 = uVar6 - (uVar2 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar10 * 8 + 0x498) = "registeredContactsRemoveExpired";
  iVar12 = *(int *)(param_1 + 0x118);
  lVar13 = (long)iVar12;
  *(uint *)(param_1 + 0x494) = uVar6 + 1;
  if (iVar12 != 0) {
    lVar8 = lVar13 * 8;
    plVar1 = (long *)(param_1 + 0x110);
    do {
      iVar12 = iVar12 + -1;
      lVar8 = lVar8 + -8;
      lVar13 = lVar13 + -1;
      uVar4 = FUN_00e07dd4(*(undefined8 *)(*plVar1 + lVar8));
      iVar7 = iVar12;
      if ((uVar4 & 1) != 0) {
        lVar9 = *(long *)(param_1 + 8);
        uVar2 = *(uint *)(lVar9 + 0x914);
        iVar7 = (*(int *)(lVar9 + 0x910) - uVar2) + 0x80;
        iVar11 = (int)uVar2 % 0x80;
        iVar10 = 0x80 - iVar11;
        if (iVar7 <= 0x80 - iVar11) {
          iVar10 = iVar7;
        }
        uVar6 = uVar2;
        if ((iVar10 == 0) &&
           (iVar7 = *(int *)(lVar9 + 0x910) + 1, *(int *)(lVar9 + 0x910) = iVar7, iVar7 == 0x80)) {
          uVar6 = uVar2 - 0x80;
          *(undefined4 *)(lVar9 + 0x910) = 0;
          uVar2 = uVar2 - 1;
          if (-1 < (int)uVar6) {
            uVar2 = uVar6;
          }
          iVar11 = uVar6 - (uVar2 & 0xffffff80);
        }
        *(char **)(lVar9 + (long)iVar11 * 8 + 0x918) = "correlationId";
        *(uint *)(lVar9 + 0x914) = uVar6 + 1;
        uVar5 = FUN_0108f990(0);
        FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Sip_RegistrationDefault.cpp",
                     0x5a30000003e,lVar9 + 0x10,0,uVar5);
        lVar9 = local_110[0];
        if (local_110[0] != 0) {
          local_e0 = &DAT_0029b1fb;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_80 = (char *)0x0;
          uStack_78 = 0;
          local_90 = (undefined *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00e07114 to 00e071ff has its CatchHandler @ 00e072b8 */
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_74,uStack_78);
          lVar9 = lVar9 + 0x40;
          local_b0 = local_80;
          FUN_0117db64(lVar9,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_d0 = local_90;
          local_c0 = "Sip::RegistrationDefault::registeredContactsRemoveExpired";
          local_b8 = 0x39;
          FUN_0117d7a0(lVar9,&local_c0,&local_d0);
          FUN_0117dc58(lVar9,&local_e0);
          lVar9 = local_110[0];
          local_e0 = &DAT_0029b1fb;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_80 = (char *)0x0;
          uStack_78 = 0;
          local_90 = (undefined *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_74,uStack_78);
          lVar9 = lVar9 + 0x40;
          local_b0 = local_80;
          FUN_0117db64(lVar9,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_d0 = local_90;
          local_c0 = "\nRemoving stale but expired contact:";
          local_b8 = 0x24;
          FUN_0117d7a0(lVar9,&local_c0,&local_d0);
          FUN_0117dc58(lVar9,&local_e0);
                    /* try { // try from 00e07208 to 00e07217 has its CatchHandler @ 00e072b4 */
          FUN_0122cb4c(&local_a0,*(undefined8 *)(*plVar1 + lVar8),2,0);
          local_90 = &DAT_0029b1fb;
          uStack_88 = 3;
          local_80 = "Contact";
          uStack_78 = 7;
                    /* try { // try from 00e07234 to 00e07247 has its CatchHandler @ 00e072a4 */
          FUN_00aa5c60(local_110,&local_80,&local_90,&local_a0);
          FUN_0121c4d4(&local_a0);
        }
        FUN_0109275c(local_110);
        FUN_0122b888(&local_118,plVar1,iVar12);
        pvVar3 = local_118;
        if (local_118 != (void *)0x0) {
          FUN_0122c6f4(local_118);
          operator_delete(pvVar3);
        }
        iVar7 = (int)lVar13;
        local_118 = (void *)0xffffffffffffffff;
      }
    } while (iVar7 != 0);
  }
  return;
}

