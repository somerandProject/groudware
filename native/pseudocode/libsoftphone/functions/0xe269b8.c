// rea decompile_all
// name: FUN_00e269b8
// address: 0xe269b8
// body: available
// range: 0xe269b8-0xe26fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e269b8(long param_1,long param_2,undefined *param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auStack_f8 [8];
  long local_f0 [6];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uVar4 = *(uint *)(param_1 + 0x914);
  iVar5 = (*(int *)(param_1 + 0x910) - uVar4) + 0x80;
  iVar8 = (int)uVar4 % 0x80;
  iVar3 = 0x80 - iVar8;
  if (iVar5 <= 0x80 - iVar8) {
    iVar3 = iVar5;
  }
  uVar7 = uVar4;
  if ((iVar3 == 0) &&
     (iVar5 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar5, iVar5 == 0x80)) {
    uVar7 = uVar4 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar7) {
      uVar4 = uVar7;
    }
    iVar8 = uVar7 - (uVar4 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x918) = "cancelClientRequest";
  *(uint *)(param_1 + 0x914) = uVar7 + 1;
  iVar5 = FUN_00e305e8((long *)(param_1 + 0x510),param_2 + 8);
  if (iVar5 == *(int *)(param_1 + 0x518)) {
    lVar12 = 0;
  }
  else {
    lVar12 = *(long *)(*(long *)(param_1 + 0x510) + (long)iVar5 * 0x18 + 0x10);
  }
  lVar1 = param_1 + 0x10;
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0xaea00000031,lVar1,0,
               uVar6);
  lVar2 = local_f0[0];
  if (local_f0[0] != 0) {
    local_60 = (char *)0x0;
    uStack_58 = 0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00e26afc to 00e26b5f has its CatchHandler @ 00e26fc4 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar2 = lVar2 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar2,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x20;
    local_a0 = "Sip::Shared::cancelClientRequest";
    local_b0 = local_70;
    FUN_0117d7a0(lVar2,&local_a0,&local_b0);
    FUN_0117dc58(lVar2,&local_c0);
    local_70 = &DAT_0029b1fb;
    uStack_58 = 9;
    local_60 = "Dialog Id";
    uStack_68 = 3;
                    /* try { // try from 00e26b80 to 00e26b93 has its CatchHandler @ 00e26fb8 */
    uVar6 = FUN_008ad3f0(local_f0,&local_60,&local_70,param_2 + 8);
    local_70 = &DAT_0029b1fb;
    uStack_58 = 10;
    local_60 = "Request Id";
    uStack_68 = 3;
                    /* try { // try from 00e26bb4 to 00e26bc3 has its CatchHandler @ 00e26fb4 */
    local_80 = param_3;
    FUN_009c3f88(uVar6,&local_60,&local_70,&local_80);
  }
  FUN_0109275c(local_f0);
  uVar4 = *(uint *)(lVar12 + 0x158);
  if (uVar4 != 0) {
    uVar11 = 0;
    puVar9 = (undefined8 *)(*(long *)(lVar12 + 0x150) + 8);
    do {
      if (*(undefined **)*puVar9 == param_3) {
        if ((int)uVar11 < (int)uVar4) {
          uVar6 = FUN_0108f990(0);
          FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0xaf700000031,
                       lVar1,0,uVar6);
          lVar1 = local_f0[0];
          if (local_f0[0] != 0) {
            local_60 = (char *)0x0;
            uStack_58 = 0;
            uStack_b8 = 3;
            local_c0 = &DAT_0029b1fb;
            uStack_78 = CONCAT44(uStack_b4,3);
            local_70 = (undefined *)0x0;
            uStack_68 = 0;
            local_80 = &DAT_0029b1fb;
                    /* try { // try from 00e26c70 to 00e26d5f has its CatchHandler @ 00e26fc0 */
            FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
            uStack_88 = CONCAT44(uStack_54,uStack_58);
            lVar1 = lVar1 + 0x40;
            local_90 = local_60;
            FUN_0117db64(lVar1,&local_90);
            uStack_a8 = CONCAT44(uStack_64,uStack_68);
            local_98 = 0x20;
            local_a0 = "Sip::Shared::cancelClientRequest";
            local_b0 = local_70;
            FUN_0117d7a0(lVar1,&local_a0,&local_b0);
            FUN_0117dc58(lVar1,&local_c0);
            local_c0 = &DAT_0029b1fb;
            local_60 = (char *)0x0;
            uStack_58 = 0;
            uStack_b8 = 3;
            uStack_78 = CONCAT44(uStack_b4,3);
            local_70 = (undefined *)0x0;
            uStack_68 = 0;
            local_80 = &DAT_0029b1fb;
            FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
            uStack_88 = CONCAT44(uStack_54,uStack_58);
            lVar1 = local_f0[0] + 0x40;
            local_90 = local_60;
            FUN_0117db64(lVar1,&local_90);
            uStack_a8 = CONCAT44(uStack_64,uStack_68);
            local_98 = 0x13;
            local_a0 = "\nRequest cancelled.";
            local_b0 = local_70;
            FUN_0117d7a0(lVar1,&local_a0,&local_b0);
            FUN_0117dc58(lVar1,&local_c0);
          }
          FUN_0109275c(local_f0);
          FUN_01133170(param_1 + 0x598,
                       *(undefined8 *)
                        (*(long *)(lVar12 + 0x150) +
                        (-(uVar11 >> 0x1f & 1) & 0xfffffff000000000 | (uVar11 & 0xffffffff) << 4)));
          FUN_00e26fd8(auStack_f8,param_1,(long *)(lVar12 + 0x150),uVar11 & 0xffffffff);
          FUN_00e270fc(auStack_f8);
          goto LAB_00e26f50;
        }
        break;
      }
      uVar11 = uVar11 + 1;
      puVar9 = puVar9 + 2;
    } while (uVar4 != uVar11);
  }
  uVar4 = *(uint *)(lVar12 + 0x148);
  if (uVar4 == 0) {
    uVar11 = 0;
LAB_00e26ddc:
    if ((int)uVar11 < (int)uVar4) {
      uVar6 = FUN_0108f990(0);
      FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0xb0900000031,lVar1,
                   0,uVar6);
      lVar1 = local_f0[0];
      if (local_f0[0] != 0) {
        local_60 = (char *)0x0;
        uStack_58 = 0;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
                    /* try { // try from 00e26e44 to 00e26f33 has its CatchHandler @ 00e26fbc */
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_54,uStack_58);
        lVar1 = lVar1 + 0x40;
        local_90 = local_60;
        FUN_0117db64(lVar1,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x20;
        local_a0 = "Sip::Shared::cancelClientRequest";
        local_b0 = local_70;
        FUN_0117d7a0(lVar1,&local_a0,&local_b0);
        FUN_0117dc58(lVar1,&local_c0);
        local_c0 = &DAT_0029b1fb;
        local_60 = (char *)0x0;
        uStack_58 = 0;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_54,uStack_58);
        lVar1 = local_f0[0] + 0x40;
        local_90 = local_60;
        FUN_0117db64(lVar1,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x1b;
        local_a0 = "\nDelayed request cancelled.";
        local_b0 = local_70;
        FUN_0117d7a0(lVar1,&local_a0,&local_b0);
        FUN_0117dc58(lVar1,&local_c0);
      }
      FUN_0109275c(local_f0);
      FUN_00e27190(lVar12 + 0x140,uVar11 & 0xffffffff,1);
    }
  }
  else {
    uVar11 = 0;
    do {
      if ((undefined *)**(undefined8 **)(*(long *)(lVar12 + 0x140) + uVar11 * 8) == param_3)
      goto LAB_00e26ddc;
      uVar11 = uVar11 + 1;
    } while (uVar4 != uVar11);
  }
LAB_00e26f50:
  uVar11 = (ulong)*(uint *)(lVar12 + 0x168);
  if (*(uint *)(lVar12 + 0x168) == 0) {
    iVar5 = 0;
  }
  else {
    puVar10 = *(undefined8 **)(lVar12 + 0x160);
    iVar5 = 0;
    puVar9 = puVar10;
    do {
      if ((undefined *)*puVar9 != param_3) {
        puVar10[iVar5] = (undefined *)*puVar9;
        iVar5 = iVar5 + 1;
      }
      uVar11 = uVar11 - 1;
      puVar9 = puVar9 + 1;
    } while (uVar11 != 0);
  }
  *(int *)(lVar12 + 0x168) = iVar5;
  return;
}

