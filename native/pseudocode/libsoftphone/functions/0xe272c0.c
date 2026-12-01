// rea decompile_all
// name: FUN_00e272c0
// address: 0xe272c0
// body: available
// range: 0xe272c0-0xe278bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e272c0(long param_1,undefined *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  void *pvVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  void *local_e8;
  long local_e0;
  int local_d8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  int iStack_48;
  undefined4 uStack_44;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar10 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
  iVar7 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar7;
  if (iVar10 <= 0x80 - iVar7) {
    iVar2 = iVar10;
  }
  uVar5 = uVar3;
  if ((iVar2 == 0) &&
     (iVar10 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar10, iVar10 == 0x80)) {
    uVar5 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    iVar7 = uVar5 - (uVar3 & 0xffffff80);
  }
  lVar14 = param_1 + 0x10;
  *(char **)(param_1 + (long)iVar7 * 8 + 0x918) = "cancelClientRequest";
  *(uint *)(param_1 + 0x914) = uVar5 + 1;
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0xb2500000031,lVar14,0,
               uVar4);
  lVar13 = local_e0;
  if (local_e0 != 0) {
    local_50 = (char *)0x0;
    iStack_48 = 0;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 00e273c8 to 00e2742b has its CatchHandler @ 00e278cc */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,iStack_48);
    lVar13 = lVar13 + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar13,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x20;
    local_90 = "Sip::Shared::cancelClientRequest";
    local_a0 = local_60;
    FUN_0117d7a0(lVar13,&local_90,&local_a0);
    FUN_0117dc58(lVar13,&local_b0);
    local_60 = &DAT_0029b1fb;
    iStack_48 = 10;
    local_50 = "Request Id";
    uStack_58 = 3;
                    /* try { // try from 00e27450 to 00e27463 has its CatchHandler @ 00e278c0 */
    local_70 = param_2;
    FUN_009c3f88(&local_e0,&local_50,&local_60,&local_70);
  }
  FUN_0109275c(&local_e0);
  uVar3 = *(uint *)(param_1 + 0x4e8);
  if (uVar3 != 0) {
    uVar12 = 0;
    puVar8 = (undefined8 *)(*(long *)(param_1 + 0x4e0) + 8);
    do {
      if (*(undefined **)*puVar8 == param_2) {
        if ((int)uVar12 < (int)uVar3) {
          uVar4 = FUN_0108f990(0);
          FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0xb3100000031,
                       lVar14,0,uVar4);
          lVar14 = local_e0;
          if (local_e0 != 0) {
            local_50 = (char *)0x0;
            iStack_48 = 0;
            uStack_a8 = 3;
            local_b0 = &DAT_0029b1fb;
            uStack_68 = CONCAT44(uStack_a4,3);
            local_60 = (undefined *)0x0;
            uStack_58 = 0;
            local_70 = &DAT_0029b1fb;
                    /* try { // try from 00e27510 to 00e275ff has its CatchHandler @ 00e278c8 */
            FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
            uStack_78 = CONCAT44(uStack_44,iStack_48);
            lVar14 = lVar14 + 0x40;
            local_80 = local_50;
            FUN_0117db64(lVar14,&local_80);
            uStack_98 = CONCAT44(uStack_54,uStack_58);
            local_88 = 0x20;
            local_90 = "Sip::Shared::cancelClientRequest";
            local_a0 = local_60;
            FUN_0117d7a0(lVar14,&local_90,&local_a0);
            FUN_0117dc58(lVar14,&local_b0);
            local_b0 = &DAT_0029b1fb;
            local_50 = (char *)0x0;
            iStack_48 = 0;
            uStack_a8 = 3;
            uStack_68 = CONCAT44(uStack_a4,3);
            local_60 = (undefined *)0x0;
            uStack_58 = 0;
            local_70 = &DAT_0029b1fb;
            FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
            uStack_78 = CONCAT44(uStack_44,iStack_48);
            lVar14 = local_e0 + 0x40;
            local_80 = local_50;
            FUN_0117db64(lVar14,&local_80);
            uStack_98 = CONCAT44(uStack_54,uStack_58);
            local_88 = 0x13;
            local_90 = "\nRequest cancelled.";
            local_a0 = local_60;
            FUN_0117d7a0(lVar14,&local_90,&local_a0);
            FUN_0117dc58(lVar14,&local_b0);
          }
          FUN_0109275c(&local_e0);
          uVar11 = -(uVar12 >> 0x1f & 1) & 0xfffffff000000000 | (uVar12 & 0xffffffff) << 4;
          FUN_01133170(param_1 + 0x598,*(undefined8 *)(*(long *)(param_1 + 0x4e0) + uVar11));
          **(undefined8 **)(*(long *)(param_1 + 0x4e0) + uVar11 + 8) = 0;
          FUN_00e278e0(&local_e8,param_1,param_1 + 0x4e0,uVar12 & 0xffffffff);
          if (local_e8 == (void *)0x0) {
            return;
          }
          FUN_00e3989c(local_e8);
          operator_delete(local_e8);
          return;
        }
        break;
      }
      uVar12 = uVar12 + 1;
      puVar8 = puVar8 + 2;
    } while (uVar3 != uVar12);
  }
  uVar3 = *(uint *)(param_1 + 0x4c8);
  if (uVar3 != 0) {
    uVar12 = 0;
    do {
      if ((undefined *)**(undefined8 **)(*(long *)(param_1 + 0x4c0) + uVar12 * 8) == param_2) {
        iVar10 = (int)uVar12;
        if ((int)uVar3 <= iVar10) {
          return;
        }
        uVar4 = FUN_0108f990(0);
        FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0xb4500000031,
                     lVar14,0,uVar4);
        lVar14 = local_e0;
        if (local_e0 != 0) {
          local_50 = (char *)0x0;
          iStack_48 = 0;
          uStack_a8 = 3;
          local_b0 = &DAT_0029b1fb;
          uStack_68 = CONCAT44(uStack_a4,3);
          local_60 = (undefined *)0x0;
          uStack_58 = 0;
          local_70 = &DAT_0029b1fb;
                    /* try { // try from 00e2771c to 00e2780b has its CatchHandler @ 00e278c4 */
          FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
          uStack_78 = CONCAT44(uStack_44,iStack_48);
          lVar14 = lVar14 + 0x40;
          local_80 = local_50;
          FUN_0117db64(lVar14,&local_80);
          uStack_98 = CONCAT44(uStack_54,uStack_58);
          local_88 = 0x20;
          local_90 = "Sip::Shared::cancelClientRequest";
          local_a0 = local_60;
          FUN_0117d7a0(lVar14,&local_90,&local_a0);
          FUN_0117dc58(lVar14,&local_b0);
          local_b0 = &DAT_0029b1fb;
          local_50 = (char *)0x0;
          iStack_48 = 0;
          uStack_a8 = 3;
          uStack_68 = CONCAT44(uStack_a4,3);
          local_60 = (undefined *)0x0;
          uStack_58 = 0;
          local_70 = &DAT_0029b1fb;
          FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
          uStack_78 = CONCAT44(uStack_44,iStack_48);
          lVar14 = local_e0 + 0x40;
          local_80 = local_50;
          FUN_0117db64(lVar14,&local_80);
          uStack_98 = CONCAT44(uStack_54,uStack_58);
          local_88 = 0x1b;
          local_90 = "\nDelayed request cancelled.";
          local_a0 = local_60;
          FUN_0117d7a0(lVar14,&local_90,&local_a0);
          FUN_0117dc58(lVar14,&local_b0);
        }
        FUN_0109275c(&local_e0);
        lVar13 = (long)iVar10;
        **(undefined8 **)(*(long *)(param_1 + 0x4c0) + (long)iVar10 * 8) = 0;
        lVar14 = lVar13;
        do {
          lVar6 = *(long *)(param_1 + 0x4c0);
          pvVar9 = *(void **)(lVar6 + lVar14 * 8);
          if (pvVar9 != (void *)0x0) {
            FUN_00e3989c(pvVar9);
            operator_delete(pvVar9);
            lVar6 = *(long *)(param_1 + 0x4c0);
          }
          *(undefined8 *)(lVar6 + lVar14 * 8) = 0;
          bVar1 = lVar13 < lVar14;
          lVar14 = lVar14 + -1;
        } while (bVar1);
        local_50 = (char *)(*(long *)(param_1 + 0x4c0) + lVar13 * 8);
        local_e0 = *(long *)(param_1 + 0x4c0) + (lVar13 + 1) * 8;
        iStack_48 = *(int *)(param_1 + 0x4c8) - iVar10;
        local_d8 = *(int *)(param_1 + 0x4c8) - (int)(lVar13 + 1);
        FUN_00e39c90(&local_50,&local_e0);
        *(int *)(param_1 + 0x4c8) = *(int *)(param_1 + 0x4c8) + -1;
        return;
      }
      uVar12 = uVar12 + 1;
    } while (uVar3 != uVar12);
  }
  return;
}

