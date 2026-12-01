// rea decompile_all
// name: FUN_00e30d44
// address: 0xe30d44
// body: available
// range: 0xe30d44-0xe31193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e30d44(long *param_1,long param_2,long *param_3,int param_4)

{
  undefined **ppuVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  void *pvVar11;
  char *pcVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long *local_118;
  undefined *local_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined *local_100;
  undefined8 uStack_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined8 uStack_d8;
  undefined *local_d0;
  undefined8 uStack_c8;
  undefined *local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  char *local_a8;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined **local_98;
  long local_90;
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined3 uStack_74;
  undefined ***local_70;
  
  uVar3 = *(uint *)(param_2 + 0x914);
  iVar7 = (*(int *)(param_2 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar7 <= 0x80 - iVar10) {
    iVar2 = iVar7;
  }
  uVar9 = uVar3;
  if ((iVar2 == 0) &&
     (iVar7 = *(int *)(param_2 + 0x910) + 1, *(int *)(param_2 + 0x910) = iVar7, iVar7 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(param_2 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar10 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_2 + (long)iVar10 * 8 + 0x918) = "finalEraseAt";
  *(uint *)(param_2 + 0x914) = uVar9 + 1;
  lVar15 = param_3[1];
  local_a8 = (char *)(*param_3 + (long)param_4 * 0x10);
  local_98 = (undefined **)(*param_3 + ((long)param_4 + 1) * 0x10);
  iStack_a0 = (int)lVar15 - param_4;
  lVar13 = *(long *)(local_a8 + 8);
  *param_1 = lVar13;
  local_90 = CONCAT44(local_90._4_4_,(int)lVar15 - (int)((long)param_4 + 1));
  FUN_00e38940(&local_a8,&local_98);
  *(int *)(param_3 + 1) = (int)param_3[1] + -1;
                    /* try { // try from 00e30e44 to 00e30e4b has its CatchHandler @ 00e3119c */
  FUN_00e33704(param_2,*(undefined8 *)(lVar13 + 0x30));
  if (*(int *)(lVar13 + 0x58) != 0) {
                    /* try { // try from 00e30e54 to 00e30e7f has its CatchHandler @ 00e311a0 */
    uVar4 = FUN_0108f990(0);
    FUN_01092c1c(&local_98,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0x185400000031,
                 param_2 + 0x10,0,uVar4);
    ppuVar1 = local_98;
    if (local_98 != (undefined **)0x0) {
      local_a8 = (char *)0x0;
      iStack_a0 = 0;
      uStack_108 = 3;
      local_110 = &DAT_0029b1fb;
      uStack_c8 = CONCAT44(uStack_104,3);
      local_b8 = (undefined *)0x0;
      uStack_b0 = 0;
      local_d0 = &DAT_0029b1fb;
                    /* try { // try from 00e30eb4 to 00e30fa3 has its CatchHandler @ 00e311ac */
      FUN_0117da1c(&local_a8,&local_b8,&local_110,&local_d0);
      uStack_d8 = CONCAT44(uStack_9c,iStack_a0);
      ppuVar1 = ppuVar1 + 8;
      local_e0 = local_a8;
      FUN_0117db64(ppuVar1,&local_e0);
      uStack_f8 = CONCAT44(uStack_ac,uStack_b0);
      local_e8 = 0x19;
      local_f0 = "Sip::Shared::finalEraseAt";
      local_100 = local_b8;
      FUN_0117d7a0(ppuVar1,&local_f0,&local_100);
      FUN_0117dc58(ppuVar1,&local_110);
      ppuVar1 = local_98;
      local_110 = &DAT_0029b1fb;
      local_a8 = (char *)0x0;
      iStack_a0 = 0;
      uStack_108 = 3;
      uStack_c8 = CONCAT44(uStack_104,3);
      local_b8 = (undefined *)0x0;
      uStack_b0 = 0;
      local_d0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_a8,&local_b8,&local_110,&local_d0);
      uStack_d8 = CONCAT44(uStack_9c,iStack_a0);
      ppuVar1 = ppuVar1 + 8;
      local_e0 = local_a8;
      FUN_0117db64(ppuVar1,&local_e0);
      uStack_f8 = CONCAT44(uStack_ac,uStack_b0);
      local_e8 = 0x3c;
      local_f0 = "\nReactivating postponed early server transaction request(s).";
      local_100 = local_b8;
      FUN_0117d7a0(ppuVar1,&local_f0,&local_100);
      FUN_0117dc58(ppuVar1,&local_110);
      local_b8 = &DAT_0029b1fb;
      iStack_a0 = 7;
      local_a8 = "Call-ID";
      uStack_b0 = 3;
                    /* try { // try from 00e30fc8 to 00e30fd7 has its CatchHandler @ 00e31198 */
      uVar4 = FUN_008ad3f0(&local_98,&local_a8,&local_b8,lVar13 + 8);
      local_b8 = &DAT_0029b1fb;
      uStack_b0 = 3;
      local_d0 = (undefined *)CONCAT44(local_d0._4_4_,*(undefined4 *)(lVar13 + 0x58));
      local_a8 = "Request Count";
      iStack_a0 = 0xd;
                    /* try { // try from 00e30ffc to 00e3100b has its CatchHandler @ 00e31194 */
      FUN_008e24ac(uVar4,&local_a8,&local_b8,&local_d0);
    }
    FUN_0109275c(&local_98);
    if (*(int *)(lVar13 + 0x58) != 0) {
      lVar15 = 0;
      uVar16 = 0;
      do {
        local_70 = &local_98;
        lVar14 = *(long *)(lVar13 + 0x50);
        lVar6 = lVar14 + lVar15;
        pcVar12 = *(char **)(lVar6 + 8);
        *(undefined8 *)(lVar6 + 8) = 0;
        uStack_74 = 0;
        uStack_78 = 0;
        local_98 = &PTR_LAB_013e8768;
        local_88 = &LAB_00e22988;
        uStack_80 = 0;
        local_a8 = pcVar12;
        local_90 = param_2;
                    /* try { // try from 00e31098 to 00e3109f has its CatchHandler @ 00e311f8 */
        plVar5 = operator_new(0x58);
        *plVar5 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar5 + 1);
        *plVar5 = (long)&PTR_LAB_013e8740;
        plVar5[8] = 0;
        plVar5[6] = 0;
        plVar5[5] = 0;
        *(undefined8 *)((long)plVar5 + 0x37) = 0;
        plVar5[4] = 0;
        plVar5[3] = 0;
        if (local_70 != (undefined ***)0x0) {
                    /* try { // try from 00e310e4 to 00e310e7 has its CatchHandler @ 00e311c0 */
          lVar6 = (*(code *)(*local_70)[2])();
          plVar5[8] = lVar6;
        }
        local_a8 = (char *)0x0;
        plVar5[9] = *(long *)(lVar14 + lVar15);
        plVar5[10] = (long)pcVar12;
        plVar5[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
        plVar5[2] = 0x185e00000031;
                    /* try { // try from 00e31110 to 00e3111b has its CatchHandler @ 00e311d0 */
        local_118 = plVar5;
        FUN_0109ecb0(param_2 + 0x8f8,&local_118);
        if (local_118 != (long *)0x0) {
          (**(code **)(*local_118 + 8))();
        }
        uVar3 = *(uint *)(lVar13 + 0x58);
        uVar8 = (ulong)uVar3;
        uVar16 = uVar16 + 1;
        lVar15 = lVar15 + 0x10;
        local_118 = (long *)0xffffffffffffffff;
      } while (uVar16 != uVar8);
      while (uVar3 != 0) {
        iVar7 = (int)uVar8;
        lVar15 = *(long *)(lVar13 + 0x50) + (long)iVar7 * 0x10;
        pvVar11 = *(void **)(lVar15 + -8);
        *(undefined8 *)(lVar15 + -8) = 0;
        if (pvVar11 != (void *)0x0) {
          FUN_0122c6f4(pvVar11);
          operator_delete(pvVar11);
          iVar7 = *(int *)(lVar13 + 0x58);
        }
        uVar3 = iVar7 - 1;
        uVar8 = (ulong)uVar3;
        *(uint *)(lVar13 + 0x58) = uVar3;
      }
    }
  }
  return;
}

